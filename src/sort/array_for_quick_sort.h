/*
* array_for_quick_sort.h
*/
typedef int Data;

int getDataInArray(Data *a, FILE *f);
void swap(Data *a, int i, int j);
void printArrayQS(Data *a, int l, int r, char *msg);
