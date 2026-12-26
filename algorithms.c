#include "algorithms.h"
#include <stdio.h>
#include <string.h>

void sortByConsumption(Laboratory laboratories[], int laboratoryCount){
	for(int i = 0; i < laboratoryCount-1; i++){
		for(int j = 0; j < laboratoryCount-1; j++){
			if(laboratories[j].consumption > laboratories[j+1].consumption ||
					(laboratories[j].consumption == laboratories[j+1].consumption &&
					laboratories[j].hours > laboratories[j+1].hours)){
				Laboratory temp = laboratories[j];
				laboratories[j] = laboratories[j+1];
				laboratories[j+1] = temp;
			}
		}
	}
}
int searchByName(Laboratory laboratories[], int laboratoryCount, const char *name){
	for(int i = 0; i < laboratoryCount; i++){
		if(strcmp(laboratories[i].name, name) == 0) return i;
	}
	return -1;
}

void printArray(Laboratory laboratories[], int laboratoryCount){
	for(int i = 0; i < laboratoryCount; i++){
		printf("%s %.2f %d\n", laboratories[i].name, laboratories[i].consumption, laboratories[i].hours);
	}
}