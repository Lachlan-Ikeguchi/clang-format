#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Basic hello world function
void hello_world() { printf("Hello, World!\n"); }

// Function with multiple parameters
int add_numbers(int a, int b, int c, int d) { return a + b + c + d; }

// Function with poor indentation (should be fixed by formatter)
int poorly_indented_function(int x)
{
    if (x > 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

// Long function name and parameters to test line wrapping
int very_long_function_name_that_should_trigger_line_wrapping(
    int parameter_one, int parameter_two, int parameter_three,
    int parameter_four, int parameter_five)
{
    return parameter_one + parameter_two + parameter_three + parameter_four +
           parameter_five;
}

// Struct definition
typedef struct
{
    int id;
    char name[50];
    float value;
} TestStruct;

// Enum definition
typedef enum
{
    OPTION_A,
    OPTION_B,
    OPTION_C
} Options;

// Macro definition
#define SQUARE(x) ((x) * (x))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

// Array initialization
int numbers[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
char *strings[] = {"hello", "world", "test", "format"};

// Nested loops
void print_multiplication_table(int size)
{
    for (int i = 1; i <= size; i++)
    {
        for (int j = 1; j <= size; j++)
        {
            printf("%4d", i * j);
        }
        printf("\n");
    }
}

// Switch statement
void test_switch(int value)
{
    switch (value)
    {
        case 1:
            printf("One\n");
            break;
        case 2:
            printf("Two\n");
            break;
        case 3:
            printf("Three\n");
            break;
        default:
            printf("Other\n");
            break;
    }
}

// Pointer usage
void test_pointers()
{
    int x = 42;
    int *ptr = &x;
    int **ptr_to_ptr = &ptr;

    printf("Value: %d\n", x);
    printf("Via pointer: %d\n", *ptr);
    printf("Via pointer to pointer: %d\n", **ptr_to_ptr);
}

// String manipulation
void test_strings()
{
    char str1[20] = "Hello";
    char str2[20] = "World";
    char result[40];

    strcpy(result, str1);
    strcat(result, " ");
    strcat(result, str2);
    strcat(result, "!");

    printf("%s\n", result);
}

// Math operations
void test_math()
{
    double angle = 45.0;
    double radians = angle * M_PI / 180.0;
    double sine = sin(radians);
    double cosine = cos(radians);
    double tangent = tan(radians);

    printf("sin(45°) = %.4f\n", sine);
    printf("cos(45°) = %.4f\n", cosine);
    printf("tan(45°) = %.4f\n", tangent);
}

// Main function with command line arguments
int main(int argc, char **argv)
{
    hello_world();

    if (argc > 1)
    {
        int value = atoi(argv[1]);
        printf("You entered: %d\n", value);

        if (value > 0)
        {
            printf("Positive number\n");
        }
        else if (value < 0)
        {
            printf("Negative number\n");
        }
        else
        {
            printf("Zero\n");
        }
    }

    // Test various functions
    printf("Sum: %d\n", add_numbers(1, 2, 3, 4));
    printf("Max: %d\n", MAX(5, 9));
    printf("Square: %d\n", SQUARE(4));

    test_switch(2);
    test_pointers();
    test_strings();
    test_math();

    printf("\nMultiplication table (5x5):\n");
    print_multiplication_table(5);

    return 0;
}