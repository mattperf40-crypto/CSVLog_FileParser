#ifndef ALGORITHMS_H
#define ALGORITHMS_H

#include "laboratory.h"

void sortByConsumption(Laboratory laboratories[], int laboratoryCount);

int searchByName(Laboratory laboratories[], int laboratoryCount, const char *name);

void printArray(Laboratory laboratories[], int laboratoryCount);

#endif