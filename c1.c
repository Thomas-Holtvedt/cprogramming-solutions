#include <stdio.h>
#include <windows.h>

#define INSIDE  1
#define OUTSIDE 0

void c1_01()
{
    printf("hello, ");
    printf("world");
    printf("\n");
}

void c1_02()
{
    //printf("Hello World \c")
    //Error message about unknown escape sequence
}

void c1_03()
{
    //Print heading
    float fahr, celsius;
    float lower, upper, step;

    lower = 0;
    upper = 300;
    step  = 20;

    fahr = lower;
    printf("Fahrenheit-Celsius Conversion Table\n");
    while (fahr <=upper)
    {
        celsius = (5.0/9.0) * (fahr-32.0);
        printf("%3.0f %6.1f\n", fahr, celsius);
        fahr = fahr + step;
    }
}

void c1_04()
{
    //Print heading
    float fahr, celsius;
    float lower, upper, step;

    lower = 0;
    upper = 300;
    step  = 20;

    celsius = lower;
    printf("Celsius-Fahrenheit Conversion Table\n");
    while (celsius <=upper)
    {
        //celsius = (5.0/9.0) * (fahr-32.0);
        fahr = ((celsius)/(5.0/9.0)) + 32;
        printf("%3.0f %6.1f\n", celsius, fahr);
        celsius = celsius + step;
    }
}

void c1_05()
{
    //Print heading
    float fahr, celsius;
    float lower, upper, step;

    lower = 0;
    upper = 300;
    step  = 20;

    printf("Reverse Fahrenheit-Celsius Conversion Table\n");

    for(fahr = upper; fahr >= lower; fahr -= step)
    {
        celsius = (5.0/9.0) * (fahr-32.0);
        printf("%3.0f %6.1f\n", fahr, celsius);
    }
}

void c1_06()
{
    printf("%d",getchar() != EOF);
    // We can see that abort of program gives 0, while any other input gives 1
}

void c1_07()
{
    printf("%d", EOF);
    // Prints -1, so value of EOF is -1
}

void c1_08()
{
    //Program that counts blanks, tabs and newlines
	int c, line_count, tab_count, blank_count;

	line_count = tab_count = blank_count = 0;

	while ((c = getchar()) != EOF)
	{
		if (c == '\n')
		{
			++line_count;
		}
		else if ( c == '\t')
		{
			++tab_count;
		}
		else if (c == ' ')
		{
			++blank_count;
		}
	}
	printf("Lines: %d\nTabs: %d\nBlanks: %d\n", line_count, tab_count, blank_count);
}

void c1_09()
{
	int c, is_blank;
	is_blank = 0;

	while ((c = getchar()) != EOF)
	{

		if (c == ' ')
		{
			if (is_blank != 1)
			{
				is_blank = 1;
				putchar(c);
			}
		}
		else
		{
			is_blank = 0;
			putchar(c);
		}
	}
}

void c1_10()
{
	int c;

	while ((c = getchar()) != EOF)
	{
		if (c == '\t')
		{
			putchar('\\');
			putchar('t');
		}
		else if ( c == '\b')
		{
			putchar('\\');
			putchar('b');
		}
		else if (c == '\\')
		{
			putchar('\\');
			putchar('\\');
		}
		else
		{
			putchar(c);
		}
	}
}

void c1_11()
{
	int c, line_count, word_count, char_count, state;
	line_count = word_count = char_count = 0;
	state = OUTSIDE;
	

	while ((c = getchar()) != EOF)
	{
		++char_count;
		if (c == '\n')
		{
			++line_count;
		}
		if (c == ' ' || c == '\n' || c == '\t')
		{
			state = OUTSIDE;
		}
		else if (state == OUTSIDE)
		{
			state = INSIDE;
			++word_count;
		}
	}
	printf("%d %d %d\n", line_count, word_count, char_count);
	// A test must include newlines, tabs and spaces, in conjunction.
	// I would test a large text + one liners to verify program.
}

void c1_12()
{
	int c, state;
	state = OUTSIDE;

	while ((c = getchar()) != EOF)
	{
		if (c == ' ' || c == '\n' || c == '\t')
		{
			state = OUTSIDE;
			putchar('\n');
		}
		else if (state == OUTSIDE)
		{
			state = INSIDE;
			putchar(c);
		}
		else
		{
			putchar(c);
		}
	}
}

void c1_13()
{
	SetConsoleOutputCP(CP_UTF8);
	// Exercise 1-13
	// Print histogram, length of word.

	// Capture and store the input
	
	int c, i, j;
	int word_length = 0;
	int number_count[10]; //max number is 9

	// Init every number in array
	for (i = 0; i < 10; ++i)
	{
		number_count[i] = 0;
	}

	//Iterate on input
	while ((c = getchar()) != EOF)
	{
		if (c == ' ' || c == '\n')
		{
			//Word Ended
			//Store word
			if (word_length > 0 && word_length < 10)
			{
				++number_count[word_length];
			}
			//Reset count
			word_length = 0;
		}
		else
		{
			// Increment count
			++word_length;
		}
	}

	// Print result
	// Easy: Horizontal bars
	printf("HORIZONTAL BARS\n");
	for (i = 0; i < 10; ++i)
	{
		printf("%d : ", i);
		for (j = 0; j < number_count[i]; ++j)
		{
			printf("\u2588");
		}
		printf("\n");
	}

	// Challenge: Vertical bars
	printf("VERTICAL BARS\n");
	for (i = 9; i > 0; --i)
	{
		printf("%d", i);
		for (j = 1; j < 10; ++j)
		{
			if (number_count[j] >= i)
			{
			printf(" \u2588");
			}
	   else
		{
			printf("  ");
			}
		}
		printf("\n");
	}
	for (i = 0; i < 10; ++i)
	{
		printf("%d ", i);
	}
}

void c1_14()
{
	SetConsoleOutputCP(CP_UTF8);
	int c, i, j;
	int char_count[150];
	
	for (int i = 0; i <= 150; ++i)
	{
		char_count[i] = 0;
	}

	// Capture and store input
	while ((c = getchar()) != EOF)
	{
		++char_count[c-'0'];
	}

	// Drawing histogram
	printf("Character Histogram\n");
	for (int y_axis = 20; y_axis > 0; --y_axis)
	{
		printf("%d", y_axis);
		for (int x_axis = 0; x_axis < 87; ++x_axis)
		{
			if (char_count[x_axis] >= y_axis)
			{
			printf(" \u2588 ");
			}
	   else
		{
			printf("   ");
			}
		}
		printf("\n");
	}
	
	// X axis labels
	for (i = 0; i < 79; ++i)
	{
		//printf("%-3d", i);
		int real_char = i + '0';
		printf(" ");
		putchar(real_char);
		printf(" ");
	}
}

// Exercise 1.15
// Declaration
float fahr_to_celsius(float fahr);

void c1_15()
{
    float lower, upper, step, fahr, celsius;

    lower = 0;
    upper = 300;
    step  = 20;

    fahr = lower;
    printf("Fahrenheit-Celsius Conversion Table\n");
    while (fahr <=upper)
    {
        celsius = fahr_to_celsius(fahr);
        printf("%3.0f %6.1f\n", fahr, celsius);
        fahr = fahr + step;
    }
}

// Definition
float fahr_to_celsius(float fahr)
{
    float celsius = (5.0 / 9.0) * (fahr - 32.0);
	return celsius;
}

// Exercise 1_16 + 17
#define MAXLINE 1000

//Declarations
int getline(char line[], int maxline);
void copy(char to[], char from[]);

void c1_16()
{
	//Revise the main routine of the longest-line program so it will correctly print the length of 
	//arbitrary long input lines, and as much as possible of the text.
	
	// Print the longest input line
	int len;               //Current line length
	int max;               //Maximum length seen so far
	char line[MAXLINE];    //Current input line
	char longest[MAXLINE]; //Longest line saved here
	
	max = 0;
	while ((len = getline(line, MAXLINE)) > 0)
	{
		if (len > max)
		{
			max = len;
			if (len == MAXLINE -1)
			{
				line[MAXLINE-2] = '\n'; //End is already set as \0
			}
			copy(longest, line);
		} 
		if (max > 0)
		{
			printf("%s", longest);
		}
	}
}

void c1_17()
{
	//Revise the main routine of the longest-line program so it will correctly print the length of 
	//arbitrary long input lines, and as much as possible of the text.
	
	// Print the longest input line
	int len;               //Current line length
	int max;               //Maximum length seen so far
	char line[MAXLINE];    //Current input line
	char longest[MAXLINE]; //Longest line saved here
	
	max = 0;
	while ((len = getline(line, MAXLINE)) > 0)
	{
			if (len == MAXLINE -1)
			{
				line[MAXLINE-2] = '\n'; //End is already set as \0
			}
		if (len > 80)
		{
			printf("%s", line);
		}
	}
}

//Definitions
//Read a line into s, return length
int getline(char s[], int lim)
{
	int c, i;
	
	for (i = 0; i < lim-1 && (c = getchar()) != EOF && c != '\n'; ++i)
	{
		s[i] = c;
	}
	if (c == '\n')
	{
		s[i] = c;
		++i;
	}
	s[i] = '\0';
	return i;
}

void copy(char to[], char from[])
{
	int i;

	i = 0;
	while ((to[i] = from[i]) != '\0')
	{
		++i;
	}
}
















