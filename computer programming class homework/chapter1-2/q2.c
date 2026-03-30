#include <stdio.h>
int main(void)
{

    char h1[] = "COUNTRY";
    char h2[] = "AREA(10K km2)";
    char h3[] = "POP.(10K)";
    char h4[] = "GDP(Billion$)";

    char c1[] = "CHINA";
    char c2[] = "ICELAND";
    char c3[] = "INDIA";
    char c4[] = "MADAGASCAR";
    char c5[] = "MALDIVE";

    float a1 = 960.00;
    float a2 = 10.30;
    float a3 = 297.47;
    float a4 = 62.70;
    float a5 = 0.03;

    float p1 = 135700.00;
    float p2 = 32.30;
    float p3 = 125200.00;
    float p4 = 2292.00;
    float p5 = 34.5;

    float g1 = 9240.00;
    float g2 = 15.33;
    float g3 = 1877.00;
    float g4 = 10.61;
    float g5 = 2.30;

    printf("---------------------------------------------------\n");
    printf("%-12s%13s%11s%15s\n", h1, h2, h3, h4);
    printf("---------------------------------------------------\n");
    printf("%-12s%13.2f%11.2f%15.2f\n", c1, a1, p1, g1);
    printf("%-12s%13.2f%11.2f%15.2f\n", c2, a2, p2, g2);
    printf("%-12s%13.2f%11.2f%15.2f\n", c3, a3, p3, g3);
    printf("%-12s%13.2f%11.2f%15.2f\n", c4, a4, p4, g4);
    printf("---------------------------------------------------\n");
    return 0;
}