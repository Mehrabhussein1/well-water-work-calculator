#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int main(void)

{   // declaring all the variables
	float h,r, inputa, inputb,fpull, W,hpull,x,a,xpull;
	float const pi=3.1416;
		
	// prompting the user for the inputs (Height,Radius)
		printf("This code is for calculating the value of work that is done by pulling up water from cylinder shaped well.\nConsider entering the height or depth of the well here (Please type the value in meter unit) : ");

		scanf("%f",&h);
	
		printf("The value of height has been saved. Now enter the value of The radius of the well here: ");
	
		scanf("%f",&r);
	// prompting the user for the input (the amount of water in the well) 
		printf("The value of radius has been saved.\nNow, Type the number according to the statement that is correct.\nThw amount of water in that well is -\n1. Full (100 percent)\n2. Half (50 percent)\n3. Other quantity\n: ");
	
		scanf("%f",&inputa); 
		repeat:
	
	// prompting the user for the exact amount of water in the well if the user selects option 3 (other quantity)

	if(inputa==3)
	{	repeat1:
		printf("Enter how much part of the well is full of water (Please enter the value in percentage) : ");
		
		scanf("%f",&inputb);
		// checking if the user has entered a valid value for the amount of water in the well. The value must be between 0 and 100 (inclusive)
		if(inputb > 100 || inputb < 0)
		{ 
			printf("You have entered an invalid value. The value must be within 0 ~ 100\nPlease enter the value again.\n");
			goto repeat1;
		}
		repeat2:
		printf("Okay so the well is %.2f percent full of water.\nNow enter the amount of water you want to pull out *from the existing amount of water* in the well in % (percentage) unit : ",inputb);
		
		scanf("%f", &xpull);

		// checking if the user has entered a valid value for the amount of water to pull out. The value must be between 0 and 100 (inclusive)
		if(xpull > 100 || xpull <0)
		{ 
			printf("You have entered an invalid value. The value must be within 0 ~ 100\nPlease enter the value again.\n");
			goto repeat2;
		}
		// calculating the work done by pulling out the water from the well using the formula W=m*g*H.
 				x= (h-(h*inputb/100));
 				a= (h-x)*(xpull/100);
				W= (inputb/100)*pi*r*r*h*(xpull/100)*1000*9.8*((x+(x+a))/2) ; 
		// printing the result
			printf("The work done by pulling out %.2f percent of existing water in the well is %.2f Joule ", xpull, W);
	}
	// prompting the user for the amount of water to pull out if the user selects option 1 (full)

	else if(inputa==1)
	{
			repeat4:
		printf("Okay, so the well is full of water.\nNow enter the amount of water you want to pull out *from the existing amount of water* in the well in % (percentage) unit : ");
		scanf("%f", &fpull);
	// checking if the user has entered a valid value for the amount of water to pull out. 
		if(fpull > 100 || fpull < 0)
			{ 
				printf("You have entered an invalid value. The value must be within 0 ~ 100\nPlease enter the value again.\n");
				goto repeat4;
			}
			// calculating the work done by pulling out the water from the well using the formula W=m*g*H.
			W= pi*r*r*h*(fpull/100)*1000*9.8*((0+h*fpull/100)/2);
	// printing the result
			printf("The work done by pulling out %.2f percent of the  water is=%.2f Joule ", fpull, W);
	}

	else if(inputa==2)
		{  
			
			repeat3:
			
			//prompting the user for the amount of water to pull out if the user selects option 2 (half)
			
			printf("Okay so the well is 50 percent full of water.\nNow enter the amount of water you want to pull out *from the existing amount of water* in the well in % (percentage) unit : ");
			
			scanf("%f", &hpull);
			// checking if the user has entered a valid value for the amount of water to pull out.
		
			if(hpull > 100 || hpull < 0)
			{ 
				printf("You have entered an invalid value. The value must be within 0 ~ 100\nPlease enter the value again.\n");
				goto repeat3;
			}	
			// calculating the work done by pulling out the water from the well using the formula W=m*g*H.
				W= 0.5*pi*r*r*h*(hpull/100)*1000*9.8* (( (h/2)+((h/2)+((h/2)*hpull/100)))/2);

				printf("The work done by pulling out %.2f percent of the water is=%.2f  Joule ", hpull, W);
		}
  	else 
		{  // checking if the user has entered a valid value for the amount of water in the well. The value must be 1, 2, or 3.
  			printf("You have entered an invalid value. The input must be 1/2/3. Input again here:");
  
 			 scanf("%f",&inputa); 
 			 goto repeat; 
  		}

	return 0;
}