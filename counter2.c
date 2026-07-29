# include <stdio.h>

int main() {
    int zahlen[] = {1, 5, 6, 8, 4, 8, 7, 4, 2, 3, 1, 9, 8, 7, 1, 5, 6, 7, 0, 2, 8, 0, 4, 0};
    int gesucht[10] = {0};

    for(int i = 0; i < sizeof(zahlen) / sizeof(int); i++) {    
    int zahl = zahlen[i];
    gesucht[zahl]++;
    }
    

    for(int i = 0; i < sizeof(gesucht) / sizeof(int); i++) {
        zahlen[i]++;
        printf("Die Zahl %d kommt %d mal vor.\n", i, gesucht[i]);


    }



    return 0;






}