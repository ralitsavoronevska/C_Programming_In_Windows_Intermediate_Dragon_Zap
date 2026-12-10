#include <stdio.h>

int main(int argc, char** argv)
{
    char name[20];
    int age = 0;

    fgets(name, sizeof(name), stdin); // Read a line of input from the keyboard and store it in the name array
    // scanf("%19s", name); // Limit input to 19 characters to avoid buffer overflow
    // scanf("%s", name); // This will read a string from the keyboard and store it in the name array

    // for normal variables we have to use & as a pointer to the variable, 
    // but for arrays we don't need to use & because the name of the array 
    // is already a pointer to the first element of the array

    scanf("%i", &age); // For normal variables, we need to use & to get the address of the variable
    
    printf("Your name is %s\n", name);
    printf("You are %i years old and in ten years you will be %i\n", age, age + 10);
    return 0;
}