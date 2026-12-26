#include "laboratory.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int addLaboratory(Laboratory **laboratories, int *laboratoryCount, int *capacity,
	const char *name, float consumption, int hours){
	if (*laboratoryCount == *capacity){
	int newCapacity;
	if (*capacity == 0) newCapacity = 4;

	else newCapacity = *capacity * 2;

	Laboratory *tmp = realloc(*laboratories, newCapacity * sizeof(Laboratory));
	if (tmp == NULL) return 0;

	*laboratories = tmp;
	*capacity = newCapacity;
	}

	(*laboratories)[*laboratoryCount].consumption = consumption;
	(*laboratories)[*laboratoryCount].hours = hours;
	snprintf((*laboratories)[*laboratoryCount].name, MAX_NAME, "%s", name);
	(*laboratoryCount)++;
	return 1;
}

int loadLaboratories(const char *fileName, Laboratory **laboratories,
	int *laboratoryCount, int *capacity)
{
	FILE *file = fopen(fileName, "r");
	if (file == NULL)
		return 0;

	char line[100];

	while (fgets(line, sizeof(line), file) != NULL){
		char *name = strtok(line, ";");
		char *consumption = strtok(NULL, ";");
		char *hours = strtok(NULL, ";\n");

		if (name != NULL && consumption != NULL && hours != NULL){
			if (addLaboratory(laboratories, laboratoryCount, capacity,
				name, atof(consumption), atoi(hours)) == 0){
				fclose(file);
				return 0;
			}
		}
	}

	fclose(file);
	return 1;
}

int saveLaboratory(const char *fileName, const char *name, float consumption, int hours){
	FILE *file = fopen(fileName, "a");
	if (file == NULL)
		return 0;

	fprintf(file, "%s;%.2f;%d\n", name, consumption, hours);

	fclose(file);
	return 1;
}	

int exportReport(const char *fileName, Laboratory laboratories[], int laboratoryCount){
	FILE *file = fopen(fileName, "w");
	if (file == NULL)
		return 0;

	float total = 0;

	fprintf(file, "REPORT LABORATORI\n\n");
	fprintf(file, "%-20s %10s %5s\n", "Nome", "kWh", "Ore");

	for (int i = 0; i < laboratoryCount; i++){
		fprintf(file, "%-20s %10.2f %5d\n", laboratories[i].name,
			laboratories[i].consumption, laboratories[i].hours);
		total = total + laboratories[i].consumption;
	}

	fprintf(file, "\nLaboratori: %d\n", laboratoryCount);
	fprintf(file, "Consumo totale: %.2f kWh\n", total);

	fclose(file);
	return 1;
}