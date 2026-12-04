#include <stdio.h>

int main() {
    float math, phy, chem, ent, cutoff;
    printf("Input M, P, C and E marks: ");
    scanf("%f %f %f %f", &math, &phy, &chem, &ent);
    cutoff = (math + phy + chem) / 2.0 + ent;
    printf("Cut-off mark: %.2f\n", cutoff);
    return 0;
}
