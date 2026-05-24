// program with user input

/*
Description: program with user input
Name: umuro woto
Reg NO: BCS-03-0083/2026
Date; 22/05/2026
Version 1
*/

#include <stdio.h>

int main() {
    float height;
    double bank_balance;
    char phone_number[15];

    // prompting user for input
    printf("Enter your height in meters: ");
    scanf("%f", &height);

    printf("Enter your bank balance: ");
    scanf("%lf", &bank_balance);

    printf("Enter your phone number: ");
    scanf("%s", phone_number);

    printf("Your height is: %.2f meters\n", height);
    printf("Your bank balance is: Ksh %.2lf\n", bank_balance);
    printf("Your phone number is: %s\n", phone_number);

    return 0;
}