#include <stdio.h>

int main() {

int zahlen[] = {1, 2, 5, 8, 7, 4, 6, 3, 1, 5, 4, 7, 5, 0, 9, 4, 2, 3};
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