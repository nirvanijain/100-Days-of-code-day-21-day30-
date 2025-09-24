//Write a program to swap the first and last digit of a number
#include <stdio.h>

int main() {
    int num, temp, firstDigit, lastDigit, digitsCount = 0;
    
    // Input number
    printf("Enter a number: ");
    scanf("%d", &num);
    
    temp = num;
    
    // Count number of digits
    while (temp != 0) {
        temp /= 10;
        digitsCount++;
    }
    
    // Finds first and last digits of the input number
    firstDigit = num / (int)pow(10, digitsCount - 1);
    lastDigit = num % 10;
    
    // Swap first and last digits of the number
    temp = num - (firstDigit * (int)pow(10, digitsCount - 1));
    temp += (lastDigit * (int)pow(10, digitsCount - 1));
    temp -= lastDigit;
    temp += firstDigit;
    
    // Output the number with swapped digits
    printf("Number with first and last digits swapped: %d\n", temp);
    
    return 0;
}