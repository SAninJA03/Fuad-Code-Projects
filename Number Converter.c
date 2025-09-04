#include <stdio.h>
#include <stdlib.h>

void decimalToBinary(int num) {
    int binary[32], i = 0;
    while (num > 0) {
        binary[i] = num % 2;
        num /= 2;
        i++;
    }
    printf("Binary: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
    printf("\n");
}

void decimalToOctal(int num) {
    int octal[32], i = 0;
    while (num > 0) {
        octal[i] = num % 8;
        num /= 8;
        i++;
    }
    printf("Octal: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", octal[j]);
    }
    printf("\n");
}

void decimalToHexadecimal(int num) {
    char hex[32];
    int i = 0;
    while (num > 0) {
        int remainder = num % 16;
        if (remainder < 10)
            hex[i] = remainder + '0';
        else
            hex[i] = remainder - 10 + 'A';
        num /= 16;
        i++;
    }
    printf("Hexadecimal: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", hex[j]);
    }
    printf("\n");
}

int binaryToDecimal(int num) {
    int decimal = 0, base = 1;
    while (num > 0) {
        decimal += (num % 10) * base;
        num /= 10;
        base *= 2;
    }
    return decimal;
}

int octalToDecimal(int num) {
    int decimal = 0, base = 1;
    while (num > 0) {
        decimal += (num % 10) * base;
        num /= 10;
        base *= 8;
    }
    return decimal;
}

int hexadecimalToDecimal(char hex[]) {
    int decimal = 0, base = 1, len = 0;

    while (hex[len] != '\0') {
        len++;
    }

    for (int i = len - 1; i >= 0; i--) {
        if (hex[i] >= '0' && hex[i] <= '9') {
            decimal += (hex[i] - '0') * base;
        } else if (hex[i] >= 'A' && hex[i] <= 'F') {
            decimal += (hex[i] - 'A' + 10) * base;
        }
        base *= 16;
    }
    return decimal;
}

int main() {
    int choice, num;
    char hex[32];

    printf("Choose conversion type:\n");
    printf("1. Decimal to Binary\n2. Decimal to Octal\n3. Decimal to Hexadecimal\n");
    printf("4. Binary to Decimal\n5. Octal to Decimal\n6. Hexadecimal to Decimal\n");
    printf("Enter your choice (1-6): ");
    scanf("%d", &choice);

    if (choice >= 1 && choice <= 3) {
        printf("Enter a decimal number: ");
        scanf("%d", &num);
    } else if (choice == 4 || choice == 5) {
        printf("Enter a number: ");
        scanf("%d", &num);
    } else if (choice == 6) {
        printf("Enter a hexadecimal number: ");
        scanf("%s", hex);
    } else {
        printf("Invalid choice!\n");
        return 0;
    }

    switch (choice) {
        case 1:
            decimalToBinary(num);
            break;
        case 2:
            decimalToOctal(num);
            break;
        case 3:
            decimalToHexadecimal(num);
            break;
        case 4:
            printf("Decimal: %d\n", binaryToDecimal(num));
            break;
        case 5:
            printf("Decimal: %d\n", octalToDecimal(num));
            break;
        case 6:
            printf("Decimal: %d\n", hexadecimalToDecimal(hex));
            break;
    }

    return 0;
}