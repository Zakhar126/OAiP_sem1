#pragma once

int** inMat(int n, int k);
void prt(int** m, int n, int k);
int* getOddEvenCols(int** m, int n, int k, int& cnt);
double calcAvg(const int* arr, int sz);
void prt(const int* arr, int sz);
void delMat(int** m, int n);