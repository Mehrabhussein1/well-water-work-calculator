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
	

	if(inputa==3)
	{	repeat1:
		printf("Enter how much part of the well is full of water (Please enter the value in percentage) : ");
		
		scanf("%f",&inputb);

		if(inputb > 100 || inputb < 0)
		{ 
			printf("You have entered an invalid value. The value must be within 0 ~ 100\nPlease enter the value again.\n");
			goto repeat1;
		}
		repeat2:
		printf("Okay so the well is %.2f percent full of water.\nNow enter the amount of water you want to pull out *from the existing amount of water* in the well in % (percentage) unit : ",inputb);
		
		scanf("%f", &xpull);
			
		if(xpull > 100 || xpull <0)
		{ 
			printf("You have entered an invalid value. The value must be within 0 ~ 100\nPlease enter the value again.\n");
			goto repeat2;
		}

 				x= (h-(h*inputb/100));
 				a= (h-x)*(xpull/100);
				W= (inputb/100)*pi*r*r*h*(xpull/100)*1000*9.8*((x+(x+a))/2) ; 
	
			printf("The work done by pulling out %.2f percent of existing water in the well is %.2f Joule ", xpull, W);
	}
	
	else if(inputa==1)
	{
			repeat4:
		printf("Okay, so the well is full of water.\nNow enter the amount of water you want to pull out *from the existing amount of water* in the well in % (percentage) unit : ");
		scanf("%f", &fpull);

		if(fpull > 100 || fpull < 0)
			{ 
				printf("You have entered an invalid value. The value must be within 0 ~ 100\nPlease enter the value again.\n");
				goto repeat4;
			}

			W= pi*r*r*h*(fpull/100)*1000*9.8*((0+h*fpull/100)/2);

			printf("The work done by pulling out %.2f percent of the  water is=%.2f Joule ", fpull, W);
	}

	else if(inputa==2)
		{
			repeat3:
			printf("Okay so the well is 50 percent full of water.\nNow enter the amount of water you want to pull out *from the existing amount of water* in the well in % (percentage) unit : ");
			scanf("%f", &hpull);

			if(hpull > 100 || hpull < 0)
			{ 
				printf("You have entered an invalid value. The value must be within 0 ~ 100\nPlease enter the value again.\n");
				goto repeat3;
			}	

				W= 0.5*pi*r*r*h*(hpull/100)*1000*9.8* (( (h/2)+((h/2)+((h/2)*hpull/100)))/2);

				printf("The work done by pulling out %.2f percent of the water is=%.2f  Joule ", hpull, W);
		}
  	else 
		{
  			printf("You have entered an invalid value. The input must be 1/2/3. Input again here:");
  
 			 scanf("%f",&inputa); 
 			 goto repeat; 
  		}

	return 0;
}