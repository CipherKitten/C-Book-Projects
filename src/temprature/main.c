#include <stdio.h>

int main(){
    float fahr, celcius;
    float lower, upper, step;

    lower = 0;
    upper = 300;
    step  = 20;

    printf("The temprature table \n");
    printf("\nFahrenheit  Celcius \n");

    for(fahr = upper; fahr>=lower; fahr -= step){
        celcius = (5.0/9.0) * (fahr-32.0);
        printf("%6.0f\t%9.1f\n", fahr, celcius);
    }
    return 0;
}
