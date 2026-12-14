#include <stdio.h>


float add(float a, float b) 
{
    return a + b;
}

float sub(float a, float b) 
{
    return a - b;
}

float mul(float a, float b) 
{
    return a * b;
}

float divide(float a, float b) 
{
    return a / b;
}

int main() 
{
    float num1, num2;
    char op;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    printf("Enter second number: ");
    scanf("%f", &num2);

    
    if (op == '+') 
    {
        printf("Result: %f\n", add(num1, num2));
    } 
    else if (op == '-') 
    {
        printf("Result: %f\n", sub(num1, num2));
    } 
    else if (op == '*') 
    {
        printf("Result: %f\n", mul(num1, num2));
    } 
    else if (op == '/') 
    {
        if (num2 != 0) 
        {
            printf("Result: %f\n", divide(num1, num2));
        } 
        else 
        {
            printf("Error! Cannot divide by zero. \n");
        }
    } 
    else 
   {
        printf("Invalid operator!\n");
    }

    return 0;
}

