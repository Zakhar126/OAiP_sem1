#pragma once

int** createAndInputMatrix(int n, int k);
void printMatrix(int** m, int n, int k);
int* extractEvenMainDiag(int** m, int n, int k, int& cnt);
long long calculateProduct(const int* arr, int sz);
void printArray(const int* arr, int sz);
void deleteMatrix(int** m, int n);