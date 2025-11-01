#ifndef AQUALANG_H
#define AQUALANG_H

#include <stdbool.h>

// Arithmetic
int tide(int a, int b);
int waveout(int a, int b);
int coral(int a, int b);
float divide(int a, int b);
int shell(int a, int b);
double depth(double a, double b);
double reefroot(double x);

// Assignment & Variables (simple example)
typedef struct {
    char name[32];
    int value;
} Variable;

void anchor(Variable* var, const char* name, int value);

// Comparison
bool same_current(int a, int b);
bool drift_apart(int a, int b);
bool deeper(int a, int b);
bool shallower(int a, int b);
bool deep_or_equal(int a, int b);
bool shallow_or_equal(int a, int b);

// Logical
bool merge_current(bool a, bool b);
bool split_current(bool a, bool b);
bool reverse_flow(bool a);

#endif
