#include <stdio.h> 

int main() {
    int zahlen[] = {1, 5, 8, 6, 4, 7, 8, 2, 6, 4, 8, 0, 1, 1, 7, 8, 5, 9, 4};
    int gesucht[10] = {0};

        for(int i = 0; i < sizeof(zahlen) / sizeof(int); i++) {
        int zahl = zahlen[i];
        gesucht[zahl]++;
        }
        for(int i = 0; i < sizeof(gesucht) / sizeof(int); i++) {
        zahlen[i]++;
        printf("Die Zahl %d kommt %d mal vor\n", i, gesucht[i]);    
        } 
        return 0;
}