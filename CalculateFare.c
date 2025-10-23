#include<stdio.h>
/*name: Alex Gatunga reg no: PA106/29387/25
Desc: calculates fare according to distance travelled*/
float CalculateFare(int km);
int main()
{
    float fare;
    float km;
    printf("Enter the amount of distance travelled in km: ");
    scanf("%f",&km);

    fare = CalculateFare(km);
    printf("Fare payable is %.2f\n",fare);
    return 0;

}
//function declaration
float CalculateFare(int km)
{
    float amount;
    amount = km*50;
    return amount;
}
