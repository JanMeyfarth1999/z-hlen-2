#include <stdio.h> 

int main() {

    int zahlen[] = {4, 5, 9, 7, 2, 4, 8, 5, 7, 2, 1, 7, 2, 0, 1};
    int gesucht[16] = {0};

    int i = 0; i < 16; i++;
        for(int i = 0; i < sizeof(zahlen) / sizeof(int);) {
        int zahl = zahlen[i];
        gesucht[zahl]++;
                        
        } 
        
        
        for (int i = 0; i < sizeof(gesucht) / sizeof(int); i++) {
            zahlen[i]++;
        printf("Die Zahl %d kommt %d mal vor.\n", i, gesucht[i] );
        }



return 0;













}