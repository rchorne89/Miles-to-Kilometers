// Programmer:		Robert Christain Horne
// Date:			June 18 2024
// Program Name:	Miles to Kilometers
// Chapter:			Chapter 4 - Repetition
// Description:		A program to ask the user to input the number of miles and then calculates how many kilometers that is.
//					Putting the entire program in a sentinel-controlled loop that runs until the user enters a negative number for the miles. 
//					Using both a pre-test sentinel-controlled loop and a post-test sentinel-controlled loop in the program.


#define _CRT_SECURE_NO_WARNINGS // Disable warnings (and errors) when using non-secure versions of printf, scanf, strcpy, etc.
#include <stdio.h> // Needed for working with printf and scanf

int main(void)
{
	// Constant and Variable Declarations
	//Constants for conversion and sentinel values.
	const double KM_TO_MI_CONVERSION_VALUE = 1.6; //Used to convert miles to km
	const double MIN_MILES = 0.0; // The Sentinel Value
	// User Input Variable
	double userMiles = 0.0;
	// This Variable will display in the loop
	double userKilometers = 0.0;


	// *** Your program goes here ***
	printf("*** Using a pre-test (while) loop ******************************\n");
	printf("***  This requires the initial prompt and get before the loop,\n");
	printf("***  the processing (and output) at the top of the loop,\n");
	printf("***  and a re-prompt (and re-get) at the bottom of the loop\n");
	printf("***  (but it doesn't require a decision inside the loop).\n");
	printf("****************************************************************\n");
	printf("\n"); //Blank Line

	// "While" loops are a pre-test loop. This means the condition for the loop will be checked at the start
	// of the loop. This is why there are two inputs before and during the loop. The input before the loop is checked
	// by the program. The loop will not occur if a number less than the sentinel value.

	printf("Enter the number of miles (enter a negative number to quit): ");
	scanf("%lf", &userMiles); //User inputs the number of miles they want to convert.
	printf("\n");
	while (userMiles >= MIN_MILES) { //The loop will continue as long as the input is greater than or equal to the sentinel value.
		userKilometers = userMiles * KM_TO_MI_CONVERSION_VALUE;//Conversion formula from miles to kilometers.
		if (userKilometers == 1.0 && userMiles != 1.0) {
			printf("%.1lf miles is %.1lf kilometer\n\n", userMiles, userKilometers); //If KM is 1 the program will display KM in a singluar form.
		}
		else if (userMiles == 1.0 && userKilometers != 1.0) { 
			printf("%.1lf mile is %.1lf kilometers\n\n", userMiles, userKilometers); //If user's mile input is 1, then the program will display the singular form of miles.
		}
		else { 
			printf("%.1lf miles is %.1lf kilometers\n\n", userMiles, userKilometers); //Otherwise this line will display to the user.
		}
		printf("Enter the number of miles (enter a negative number to quit): ");
		scanf("%lf", &userMiles); //User inputs the number of miles they want to convert.
		printf("\n");
	}

	printf("\n\n"); //Blank Lines between loop tests.

	printf("*** Using a post-test (do...while) loop ************************\n");
	printf("***  This requires the prompt and get at the top of the loop,\n");
	printf("***  and then a decision to see if the process (and output)\n");
	printf("***  should be done\n");
	printf("***  (but the prompt (and get) is only written once).\n");
	printf("****************************************************************\n");
	printf("\n"); //Blank Line

	// "Do-while" loops are a post test loop. Meaning that the condition to break the loop is tested at the 
	// end. Not at the begining. Hence we need a way to break the loop should the user input a negative number
	// or a number less than the sentinel value.
	
	do {
		printf("Enter the number of miles (enter a negative number to quit): ");
		scanf("%lf", &userMiles); //User inputs the number of miles they want to convert.
		printf("\n");
		userKilometers = userMiles * KM_TO_MI_CONVERSION_VALUE; //Conversion formula from miles to kilometers
		if (userMiles < MIN_MILES) { //This decision will break the loop immedately if the user inputs a number less than the sentinel value.
			break;
		}
		else if (userKilometers == 1.0 && userMiles != 1.0) {
			printf("%.1lf miles is %.1lf kilometer\n\n", userMiles, userKilometers); //If KM is 1 the program will display KM in a singluar form.
		}
		else if (userMiles == 1.0 && userKilometers != 1.0) {
			printf("%.1lf mile is %.1lf kilometers\n\n", userMiles, userKilometers); //If user's mile input is 1, then the program will display the singular form of miles.
		}
		else {
			printf("%.1lf miles is %.1lf kilometers\n\n", userMiles, userKilometers); //Otherwise this line will display to the user.
		}
	} while (userMiles >= MIN_MILES); // This will check the condition after the loop completes. If it succeeds, then loop will continue.

	printf("\n"); //Blank Line

	return 0;
} // end main()
