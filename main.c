#include <stdio.h>
#include <math.h>
#include <stdbool.h>
#include <stdlib.h>

int Algorithm;

// how many inches are in X
const int MILES = 63360;
const int FURLONGS = 7920;
const int CHAINS = 792;
const int YARDS = 36;
const int FEET = 12;
const double PI = 3.141592653589793238462648383279502288419763993751; // pi :)

const int DELAY = 2000; //in ticks, I think...

void Restart(); // restarts code for QOL
void InchesConver(); // converts inches into other measurements
void MathCalc(); // calculates a specific calculation
bool CheckValid(int value); // returns true if value is greater than 0

// - - - - - - - - - -
int main(void)
{
    printf("- - - - - - - - - -\n");
    printf("\n Available Algorithms");
    printf("\n  [1] - Inches Converter");
    printf("\n  [2] - Math Calculations");

    selector:
        printf("\n\n      Selected Algorithm:");scanf("%d", &Algorithm);

        switch (Algorithm) {
            case 1:
                InchesConver(); break;
            case 2:
                MathCalc(); break;
            default:
                printf("%d Is Not A Valid Algorthm, Select Another One", Algorithm);
                goto selector; // basically restarts the function but doesn't show the algorithms
        }
}
// - - - - - - - - - -
bool CheckValid(int value) // checks if value is zero, if so; return false
{
    if (value <= 0)
        { return false;}
    return true;
}

void InchesConver()
{
    printf("- - - - - - - - - -\n\n");

    int lengthA, lengthB, lengthC;
    printf("    (Inches) Insert First Desired Length:"); scanf("%d", &lengthA);
    printf("    (Inches) Insert Second Desired Length:"); scanf("%d", &lengthB);

    int totalLength = lengthA + lengthB;
    printf("Your Total Length Is %d\"", totalLength);
    printf("\n      (Inches) Insert Third Length To Add:"); scanf("%d", &lengthC);

    totalLength += lengthC;
    printf("Your Final Length Is %d\"", totalLength);
    double milesF = (float)totalLength / (float)MILES;

    printf("\n- - - - - - - - - -\n");

    int miles = totalLength / MILES; totalLength = totalLength % MILES;
    int furlongs = totalLength / FURLONGS; totalLength = totalLength % FURLONGS;
    int chains = totalLength / CHAINS; totalLength = totalLength % CHAINS;
    int yards = totalLength / YARDS; totalLength = totalLength % YARDS;
    int foots = totalLength / FEET; totalLength = totalLength % FEET;

    printf("\n\n\nYour Length Is:");
    printf("\n       %.4f Miles", milesF);
    printf("\n Or");
    //printf("\nYour Length Is");
    if (CheckValid(miles)){printf("\n      Miles: %d", miles);}
    if (CheckValid(furlongs)){printf("\n      Furlongs: %d", furlongs);}
    if (CheckValid(chains)){printf("\n      Chains: %d", chains);}
    if (CheckValid(yards)){printf("\n      Yards: %d", yards);}
    if (CheckValid(foots)){printf("\n      Feet: %d", foots);}
    if (CheckValid(totalLength)){printf("\n      Inches: %d", totalLength);}

    Restart();
}

void MathCalc()
{

    printf("- - - - - - - - - -\n\n");

    int number;
    printf("    Insert Your Desired Number"); scanf("%d", &number);

    printf("    %d Squared Is %d",number, number * number);
    printf("\n    %d To The 5th Is %d",number, (int)pow(number, 5));
    printf("\n    %d Square Rooted Is %f",number, sqrt((float)number));
    printf("\n    %d * pi Is %f",number, (float)number * PI);
    printf("\n\n    The Square Root Of 2 Is %lf", sqrt(2));

    Restart();
}

void Restart()
{
    _sleep(DELAY); // delay before showing code, deprecated but works with <stdlib.h> instead of <windows.h>'s "Sleep()"

    printf("\n\n- - - - - - - - - -\n");
    printf("\n Would You Like To Restart The Program");
    printf("\n  [1] - Yes");
    printf("\n  [2] - No");

    int selection = 0;

    selector:
        printf("\n\n      Selected Algorithm:");scanf("%d", &selection);

        switch (selection) {
            case 1:
                main(); break;
            case 2:
                return;
            default:
                printf("%d Is Not A Valid Option, Select Another Option", selection);
                goto selector;
    }
}