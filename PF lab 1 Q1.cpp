
#include <stdio.h>

int calculateChecksum(int transactionID) {
    int sum = 0, num;

    while (transactionID > 0) {
        num = transactionID % 10;
        sum = sum + num;
        transactionID = transactionID / 10;
    }

    if (sum > 9) {
        return calculateChecksum(sum);
    }

    return sum;
}

int main() {
    int Transaction_ID;

    printf("Enter transaction ID: ");
    scanf("%d", &Transaction_ID);

    printf("Checksum = %d", calculateChecksum(Transaction_ID));

    return 0;
}

