#include <stdio.h>

/* Brings in the declarations for printf.

Without it, the compiler doesn’t know what printf is. */


#include <stdlib.h>

/* Brings in declarations for functions like atoi.

Without it, the compiler doesn’t know what atoi is. */

int	ft_iterative_factorial(int nb);

/* Prototype for the function we are going to test.
This is a function prototype.

It tells the compiler: “There is a function named ft_iterative_factorial that takes an int and returns an int.”

The actual function body can be in another file or below. */

int	main(int argc, char **argv)
{
	if (argc == 2)
	{
		int nb = atoi(argv[1]);
		printf("Result = %d\n", ft_iterative_factorial(nb));
	}
	return (0);
}

/*

This is the version of main that receives command-line arguments.

argc = argument count (how many words were typed, including the program name)

argv = argument vector (array of strings)

Example: if you run ./a.out 5 then:

argc is 2

argv[0] is "./a.out"

argv[1] is "5"

{
    if (argc == 2)

This checks: “Did the user provide exactly one extra argument?”

Why 2?

1st argument is always the program name (argv[0])

2nd argument is the user input (argv[1])

So argc == 2 means: program + one number
    {
        int nb = atoi(argv[1]);

atoi converts the string argument (like "5") to an integer (5).
argv[1] is a string, not a number.

Example: "5" (characters: '5' and '\0')

atoi converts that string to an int.

So:

argv[1] = "5"

atoi("5") returns 5

then nb becomes 5

        printf("Result = %d\n", ft_iterative_factorial(nb));
This calls our factorial function with the number we got from the command line and prints the result.

This does 2 things:

Calls ft_iterative_factorial(nb) using nb

Prints the returned result using printf

Example:

if nb = 5

factorial returns 120

prints: Result = 120
    }
    return (0);
}   
    return (0); means: program ended successfully.
Quick mental model
argv always stores text (strings)
atoi turns that text into a number
factorial calculates using that number
printf prints the result
*/