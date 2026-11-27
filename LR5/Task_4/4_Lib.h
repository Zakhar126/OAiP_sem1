#pragma once

double** inMat(int n, int k);
void prt(double** m, int n, int k);
int findZeros(double** m, int n, int k, bool show = true);
void revMat(double** m, int n, int k);
void delMat(double** m, int n);