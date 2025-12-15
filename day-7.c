#include<stdio.h>

int main(){

//kinetic energy
float mass, velocity;
printf("enter the value of mass and velocity");
scanf("%f%f", &mass, &velocity);
printf("Kinetic Energy is %f", 0.5 * mass * velocity* velocity);

//Ohm's Law
float Current, resistance;
printf("Enter the value of Current and Resistance ");
scanf("%f%f", &Current, &resistance);
printf("Voltage is %f", Current * resistance);


// Area of a Circle

float pai, r;
printf("Enter the value of pai and r");
scanf("%f%f", &pai, &r);
printf("Area is %f", pai * r * r );


// Average of 5 Numbers
float a,b,c,d,e;
printf("enter the value of a b c d e ");
scanf("%f%f%f%f%f", &a, &b, &c, &d, &e);
printf("Sum is %f", (a + b + c + d + e)/5);

//Fahrenheit to Celsius
float c, f;
printf("enter the vlaue of F ");
scanf("%f", &f);
c = ((f-32)* 5)/9;
printf("Celcious is %f", c);





return 0;
}