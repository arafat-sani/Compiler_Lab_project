#include <stdio.h>
#include "aqualang.h"

int main() {
    int a = 10, b = 5;
    Variable var;

    printf("🌊 AquaLang Extended Test 🌊\n\n");

    // Arithmetic
    printf("tide(%d,%d) = %d\n", a, b, tide(a,b));
    printf("waveout(%d,%d) = %d\n", a, b, waveout(a,b));
    printf("coral(%d,%d) = %d\n", a, b, coral(a,b));
    printf("divide(%d,%d) = %.2f\n", a, b, divide(a,b));
    printf("shell(%d,%d) = %d\n", a, b, shell(a,b));
    printf("depth(%d,%d) = %.2f\n", a, b, depth(a,b));
    printf("reefroot(%d) = %.2f\n", a, reefroot(a));

    // Variable
    anchor(&var, "myVar", 42);
    printf("Variable %s = %d\n", var.name, var.value);

    // Comparison
    printf("same_current(%d,%d) = %d\n", a,b, same_current(a,b));
    printf("drift_apart(%d,%d) = %d\n", a,b, drift_apart(a,b));
    printf("deeper(%d,%d) = %d\n", a,b, deeper(a,b));
    printf("shallower(%d,%d) = %d\n", a,b, shallower(a,b));

    // Logical
    printf("merge_current(1,0) = %d\n", merge_current(1,0));
    printf("split_current(1,0) = %d\n", split_current(1,0));
    printf("reverse_flow(1) = %d\n", reverse_flow(1));

    return 0;
}
