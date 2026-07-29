#include <stdio.h> 

int main() {

    int zahlen[] = {4, 5, 9, 7, 2, 4, 8, 5, 7, 2, 1, 7, 2, 0, 1};
    int gesucht[10] = {0};

    
        for(int i = 0; i < sizeof(zahlen) / sizeof(int); i++) {
        int zahl = zahlen[i];
        gesucht[zahl]++;
                        
        } 
        
        
        for (int i = 0; i < sizeof(gesucht) / sizeof(int); i++) {
            zahlen[i]++;
        printf("Die Zahl %d kommt %d mal vor.\n", i, gesucht[i] );
        }



return 0;













}