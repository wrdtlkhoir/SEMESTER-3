#include <stdio.h>
#include "complex.c"
#include "complex.h"

int main() {
    COMPLEX C1,C2;
    float Re, Im;
    C1=9.9;
    C2= 5.5;
    boolean IsCOMPLEXValid(float Re, float Im);
    CreateComplex(C1, Re, Im);
    BacaCOMPLEX(C1);
    TulisCOMPLEX(C1);
    AddCOMPLEX(C1, C2);
    SubtractCOMPLEX(C1, C2);
    MultiplyCOMPLEX(C1, C2);
    DivideCOMPLEX(C1, C2);
    AbsCOMPLEX(C1);
    ConjugateCOMPLEX(C);
    boolean CEQ(C1,C2);
    boolean CNEQ(C1, C2);
    return 0;
}