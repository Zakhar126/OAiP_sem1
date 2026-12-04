#pragma once

int len(char* s);
bool vow(char c);
bool let(char c);
bool dig(char c);
char* rds(int m = 80);

int fnd(char* s, int k);
char** wrd(char* s, int& n);
void del(char** w, int n);
int sum(char* s);