#include <stdio.h>

int main(void)
{
    char h1[] = "COUNTRY";
    char h2[] = "AREA(10K km2)";
    char h3[] = "POP.(10K)";
    char h4[] = "GDP(Billion$)";

    char c1[] = "China";
    char c2[] = "Iceland";
    char c3[] = "India";
    char c4[] = "Madagascar";
    char c5[] = "Maldive";

    double a1 = 960.00,    a2 = 10.30,   a3 = 297.47,   a4 = 62.70, a5 = 0.03;
    double p1 = 135700.00, p2 = 32.30,   p3 = 125200.00, p4 = 2292.00, p5 = 34.5;
    double g1 = 9240.00,   g2 = 15.33,   g3 = 1877.00,  g4 = 10.61, g5 = 2.30;

    printf("---------------------------------------------------\n");
    printf("%-12s%13s%11s%15s\n", h1, h2, h3, h4);
    printf("---------------------------------------------------\n");
    printf("%-12s%13.2f%11.2f%15.2f\n", c1, a1, p1, g1);
    printf("%-12s%13.2f%11.2f%15.2f\n", c2, a2, p2, g2);
    printf("%-12s%13.2f%11.2f%15.2f\n", c3, a3, p3, g3);
    printf("%-12s%13.2f%11.2f%15.2f\n", c4, a4, p4, g4);
    printf("%-12s%13.2f%11.2f%15.2f\n", c5, a5, p5, g5);
    printf("---------------------------------------------------\n");
    return 0;
}
