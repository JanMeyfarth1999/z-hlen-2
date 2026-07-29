#include <stdio.h>

int main() {

    int zahlen[] = {0, 4, 5, 6, 3, 4, 8, 9, 6, 5, 4, 1, 2, 3, 0, 4, 7, 8, 5, 2, 3, 6, 5};
    int gesucht[10] = {0};


        

        for(int i = 0; i < sizeof(zahlen) / sizeof(int); i++) {
        int zahl = zahlen[i];
        gesucht[zahl]++;
        }
        for(int i = 0; i < sizeof(gesucht) / sizeof(int); i++) {
        zahlen[i]++;
        printf("Die Zahl %d kommt %d mal vor. \n", i, gesucht[i]);


        }
        

    return 0;




}