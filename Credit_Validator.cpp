// Credit_Validator.cpp : Este arquivo contém a função 'main'. A execução do programa começa e termina ali.
//

#include <stdio.h>
#include <string>

using namespace std;

int main()
{
    
    long long creditNumber = 4222222222222;
    long long rest = creditNumber;
    int sumFist = 0;
    int sumSecond = 0;
    int sumTotal = 0;
    string brand = "";
    int length = 0;

    int digit = 0;
    rest = rest / 10;


    while (rest > 0) {
        digit = rest % 10;
        rest = rest / 100;
        digit *= 2;

        if (digit > 10) {
            int digit1 = digit % 10;
            int digit2 = (digit / 10) % 10;
            sumFist += digit1 + digit2;
        }
        else {
            sumFist += digit;
        }

    }

    rest = creditNumber;

    while (rest > 0) {
        digit = rest % 10;
        rest = rest / 100;
        sumSecond += digit;
    }
    
    sumTotal = sumFist + sumSecond;


    // Decidir Marca
    rest = creditNumber;
    
    while (rest > 0) {
        rest /= 10;
        length++;
    }


    rest = creditNumber;

    while (rest > 0) {
        digit = rest % 10;
        rest = rest / 10;
        if ((digit == 4) || length == 13) {
            brand = "VISA";
        }
        else if ((rest == 55 || rest == 51 || rest == 52 || rest == 53 || rest == 54 || rest == 55) || (length == 16 && digit != 4) ) {

            brand = "MASTERCARD";

        }

        else if(rest == 31 || rest == 37) {
            brand = "AMERCICAN EXPRESS";

        }

    }

    printf("%s\n", brand.c_str());

    printf("%i", sumTotal);
    if (sumTotal % 10 == 0) {
        printf("\ncartao de credito valido");
    }
    else {
        printf("\ncartao de credito valido");

    }


}
