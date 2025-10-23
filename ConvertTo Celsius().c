#include<stdio.h>
/*name: Alex Gatunga reg no: PA106/29387/25
Desc: converts farenheit to celsius*/
float ConvertToCelsius(float farens);
int main()
{
    float degrees;
    float farens;
    printf("Input temperature in Fahrenheit: ");
    scanf("%f",&farens);

    degrees = ConvertToCelsius(farens);
    printf("Temperature in Celsius is %.2f\n",degrees);
    return 0;
}
//function declaration
float ConvertToCelsius(float farens)
{
    float C;
    C=(farens-32)*(5.0/9.0);
    return C;
}
