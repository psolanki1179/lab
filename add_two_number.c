/*Experiment 1: Installation, Environment Setup and starting with C language
Write a C program to add the add two number and take  numbers from the user.*/
int main()
{
	int n1,n2,sum;
	printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

	printf("Enter First number: ");
	scanf("%d", &n1);
	printf("Enter Second number: ");
	scanf("%d", &n2);
	sum = n1 + n2;
	printf("Sum of %d and %d is : %d", n1 , n2 , sum);
	return 0;
	
}