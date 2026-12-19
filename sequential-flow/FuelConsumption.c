#include <stdio.h>
int main() {

    float distance, fuel, averageConsumption, totalSpent, fuel_price;

    printf("Enter the distance traveled (in km): ");
    scanf("%f", &distance);
    printf("Enter the amount of fuel consumed (in liters): ");
    scanf("%f", &fuel);
    printf("Enter the price of the fuel: ");
    scanf("%f", &fuel_price);

    if (fuel != 0 && fuel > 0) {

        averageConsumption = distance / fuel;
        printf("The vehicle's average consumption is: %.2f km/l\n", averageConsumption);

    } else {
        printf("The amount of fuel consumed cannot be zero or less than zero.\n");
    }

    if (fuel = fuel) {

        totalSpent = fuel * fuel_price; 
        printf("The total spent on fuel is: R$ %.2f\n", totalSpent);

    }

    return 0;
}
