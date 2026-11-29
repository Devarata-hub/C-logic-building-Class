
#include <stdio.h>


int main(void) {
    float price = 2500, gst_percent = 18;
    float gst = price * gst_percent / 100;
    printf("Price = %.2f\nGST   = %.2f\nTotal = %.2f\n", price, gst, price + gst);
    return 0;
}
