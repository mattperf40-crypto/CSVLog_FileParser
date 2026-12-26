#ifndef LABORATORY_H
#define LABORATORY_H

#define MAX_NAME 50

typedef struct {
	char name[MAX_NAME];
	float consumption;
	int hours;
} Laboratory;

int addLaboratory(
	Laboratory **laboratories,
	int *laboratoryCount,
	int *capacity,
	const char *name,
	float consumption,
	int hours);

int loadLaboratories(
	const char *fileName,
	Laboratory **laboratories,
	int *laboratoryCount,
	int *capacity);

int saveLaboratory(
	const char *fileName,
	const char *name,
	float consumption,
	int hours);

int exportReport(
	const char *fileName,
	Laboratory laboratories[],
	int laboratoryCount);
#endif