#include <stdio.h>
#include <stdlib.h>
#include "laboratory.h"
#include "algorithms.h"

int main(int argc, char *argv[]){
	if (argc != 2){
		printf("Uso: %s laboratories.csv\n", argv[0]);
		return 1;
	}

	Laboratory *laboratories = NULL;
	int laboratoryCount = 0;
	int capacity = 0;

	if (loadLaboratories(argv[1], &laboratories, &laboratoryCount, &capacity) == 0){
		printf("Errore nel caricamento del file\n");
		free(laboratories);
		return 1;
	}

	char name[MAX_NAME];
	float consumption;
	int hours;
	int position;
	int scelta;

	do {
		printf("\n1) Stampa  2) Ordina  3) Cerca  4) Aggiungi  5) Report 0) Esci\n");
		if (scanf("%d", &scelta) != 1)
			break;

		switch (scelta){
			case 1:
				printArray(laboratories, laboratoryCount);
				break;
			case 2:
				sortByConsumption(laboratories, laboratoryCount);
				printArray(laboratories, laboratoryCount);
				break;
			case 3:
				printf("Nome da cercare: ");
				if (scanf("%49s", name) != 1)
					break;
				position = searchByName(laboratories, laboratoryCount, name);
				if (position != -1)
					printf("%.2f kWh, %d ore\n", laboratories[position].consumption, laboratories[position].hours);
				else
					printf("Non trovato\n");
				break;
			case 4:
				printf("Nome, consumo, ore: ");
				if (scanf("%49s %f %d", name, &consumption, &hours) != 3)
					break;
				if (addLaboratory(&laboratories, &laboratoryCount, &capacity, name, consumption, hours) == 0 ||
						saveLaboratory(argv[1], name, consumption, hours) == 0)
					printf("Errore nel salvataggio\n");
				break;
			case 5:
				if (exportReport("report.txt", laboratories, laboratoryCount) == 0)
					printf("Errore nel report\n");
				else
					printf("Report salvato in report.txt\n");
				break;
		}
	} while (scelta != 0);

	free(laboratories);
	return 0;
}