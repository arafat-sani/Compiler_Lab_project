#include "aqualang.h"
#include <math.h>
#include <string.h>

// ---------------- Arithmetic ----------------
int tide(int a, int b) { return a + b; }
int waveout(int a, int b) { return a - b; }
int coral(int a, int b) { return a * b; }
float divide(int a, int b) { return (b != 0) ? (float)a / b : 0; }
int shell(int a, int b) { return (b != 0) ? a % b : 0; }
double depth(double a, double b) { return pow(a, b); }
double reefroot(double x) { return (x >= 0) ? sqrt(x) : -1; }

// ---------------- Variables ----------------
void anchor(Variable* var, const char* name, int value) {
    strncpy(var->name, name, 31);
    var->name[31] = '\0';
    var->value = value;
}

// ---------------- Comparison ----------------
bool same_current(int a, int b) { return a == b; }
bool drift_apart(int a, int b) { return a != b; }
bool deeper(int a, int b) { return a > b; }
bool shallower(int a, int b) { return a < b; }
bool deep_or_equal(int a, int b) { return a >= b; }
bool shallow_or_equal(int a, int b) { return a <= b; }

// ---------------- Logical ----------------
bool merge_current(bool a, bool b) { return a && b; }
bool split_current(bool a, bool b) { return a || b; }
bool reverse_flow(bool a) { return !a; }
