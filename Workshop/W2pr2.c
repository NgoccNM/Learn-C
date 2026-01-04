#include <stdio.h>
#define PA 11000000  // Tiền nuôi bản thân/tháng
#define PD 4400000   // Tiền cấp dưỡng/tháng/người phụ thuộc

int main() {
    double income, tf, ti, tax = 0;
    int n;
    // Nhập tổng thu nhập năm và số người phụ thuộc
    printf("Your income of this year: ");
    scanf("%lf", &income);
    printf("Number of dependent: ");
    scanf("%d", &n);
    // Tính thu nhập không chịu thuế
    tf = 12 * (PA + n * PD);
    printf("Tax-free income: %.0f\n", tf);
    // Tính thu nhập chịu thuế
    ti = income - tf;
    if (ti < 0) {
        ti = 0; // Nếu nhỏ hơn 0, set về 0
    }
    printf("Taxable income: %.0f\n", ti);

    //  không phải nộp thuế
    if (ti == 0) {
        printf("Income tax: 0\n");
    } else {
        // thuế lũy tiến từng phần
        double x = ti;
        
        if (x > 52000000) {
            tax += (x - 52000000) * 0.30;
            x = 52000000;
        }
        if (x > 32000000) {
            tax += (x - 32000000) * 0.25;
            x = 32000000;
        }
        if (x > 18000000) {
            tax += (x - 18000000) * 0.20;
            x = 18000000;
        }
        if (x > 10000000) {
            tax += (x - 10000000) * 0.15;
            x = 10000000;
        }
        if (x > 5000000) {
            tax += (x - 5000000) * 0.10;
            x = 5000000;
        }
        if (x > 0) {
            tax += x * 0.05;
        }

        printf("Income tax: %.0f\n", tax);
    }

    return 0;
}
