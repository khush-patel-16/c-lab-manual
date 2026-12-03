//modifying above program 
//Roll:112
//batch : F2

#include <stdio.h>

double getTotalAmount(double p, double r, int n) {
    double total_amount = p;
    int i;

    for (i = 0; i < n; i++) {
        total_amount = total_amount * (1 + r);
    }

    return total_amount;
}

int main() {
    double p, r, total;
    int n;

    printf("Enter principal (p): ");
    scanf("%lf", &p);
    printf("Enter rate of interest (r, e.g., 0.05 for 5%%): ");
    scanf("%lf", &r);
    printf("Enter number of periods (n): ");
    scanf("%d", &n);

    total = getTotalAmount(p, r, n);
    printf("Total Amount = %.2lf\n", total);

    return 0;
}
