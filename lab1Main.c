#include <stdio.h>

int isSelfDistanceZero (int [4][4]);

int main () {
    int truthValue;
    int distance[4][4]= {0, 95.1, 119.4, 296.6,
                        95.1, 0, 191, 368.6,
                        119.4, 191, 0, 191,
                        296.6, 368.6, 191, 0};
    

    truthValue = isSelfDistanceZero(distance);
    printf ("%d\n",truthValue);

}
