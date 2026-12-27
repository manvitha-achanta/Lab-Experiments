#include <stdio.h>

union Data
{
    int integer;
    char character;
    float decimal;
};

int main()
{
    union Data data;

    
    printf("Enter an integer: ");
    scanf("%d", &data.integer);
    printf("Integer = %d\n", data.integer);

    
    printf("\nEnter a character: ");
    scanf(" %c", &data.character);
    printf("Character = %c\n", data.character);

    
    printf("\nEnter a float value: ");
    scanf("%f", &data.decimal);
    printf("Float = %.2f\n", data.decimal);

    
    printf("\nAfter reading all members:\n");
    printf("Integer   = %d\n", data.integer);
    printf("Character = %c\n", data.character);
    printf("Float     = %.2f\n", data.decimal);

    return 0;
}
