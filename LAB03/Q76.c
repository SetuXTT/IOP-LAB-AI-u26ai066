//Q.76 WRITE A PROGRAM TO COMPARE TWO STRINGS. (WITHOUT USIN STRING.H FILE) 

#include <stdio.h>

void stcmp(char s1[], char s2[]) {
    int i = 0;
    
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] == s2[i]) i++;
        if (s1[i] > s2[i]) {
            printf("S1 > S2\n");
            return;
        }
        if (s1[i] < s2[i]) {
            printf("S1 < S2\n");
            return;
        }
    }

    if (s1[i] == '\0' && s2[i] == '\0') {
        printf("S2 = S1\n"); 
        return;
    }
    if (s1[i] == '\0') printf("S2. > S1\n");
    if (s2[i] == '\0') printf("S2. < S1\n");
}

int main(){
    char s1[100], s2[100];
    
    printf("Enter text in s1 : ");
    scanf("%s", s1);

    printf("Enter text in s2 : ");
    scanf("%s", s2);

    stcmp(s1, s2);
    return 0;
}