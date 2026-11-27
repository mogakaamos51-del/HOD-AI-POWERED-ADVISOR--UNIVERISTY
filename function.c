
#include <stdio.h>

struct complex
{
    float real;
    float imag;
};

// Function to read a complex number
struct complex read()
{
    struct complex c;

    printf("Enter real part: ");
    scanf("%f", &c.real);

    printf("Enter imaginary part: ");
    scanf("%f", &c.imag);

    return c;
}

// Function to display a complex number
void write(struct complex c)
{
    printf("%.2f + %.2fi\n", c.real, c.imag);
}

// Function to add two complex numbers
struct complex add(struct complex a, struct complex b)
{
    struct complex c;

    c.real = a.real + b.real;
    c.imag = a.imag + b.imag;

    return c;
}

// Function to multiply two complex numbers
struct complex multiply(struct complex a, struct complex b)
{
    struct complex c;

    c.real = (a.real * b.real) - (a.imag * b.imag);
    c.imag = (a.real * b.imag) + (a.imag * b.real);

    return c;
}

int main()
{
    struct complex a, b, sum, product;

    printf("Enter first complex number:\n");
    a = read();

    printf("\nEnter second complex number:\n");
    b = read();

    sum = add(a, b);
    product = multiply(a, b);

    printf("\nFirst complex number: ");
    write(a);

    printf("Second complex number: ");
    write(b);

    printf("Addition: ");
    write(sum);

    printf("Multiplication: ");
    write(product);

    return 0;
}
