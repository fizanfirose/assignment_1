// Q3. What is a Perfect Number? C program to check for a perfect number. 
// perfect number is a positive integer that is equal to the sum of its positive proper divisors
// eg : 6 , factors of 6 are 1, 2 and 3 and 1+2+3=6
#include <stdio.h>
void perfectnumber(int num) {
    int sum = 0;
    for(int i = 1; i <= num/2; i++)
        if(num % i == 0)
            sum += i;
    if(sum == num)
        printf("%d is a Perfect number\n", num);
    else
        printf("%d is not perfectnumber\n", num);
}
int main() {
    int num;
    printf("Enter a number:");
    scanf("%d", &num);
    perfectnumber(num);
    return 0;
}