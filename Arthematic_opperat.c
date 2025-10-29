/* wrire a program to perform 4 artimatic operations on 2 variable */
 
int main()
{
	float n1,n2,add,sub,multi,div;
	printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");
	
	printf("Enter 1st number");
	scanf("%f",&n1);
	printf("Enter 2st number");
    scanf("%f",&n2);
    add=n1+n2;
    sub=n1-n2;
  	multi=n1*n2;
    div=n1/n2;
    
     printf("Add: %.2f+%.2f =%.2f",n1,n2,add);
     printf("\nSub: %.2f-%.2f =%.2f",n1,n2,sub);
     printf("\nMulti: %.2f*%.2f =%.2f",n1,n2,multi);
     printf("\nDiv: %.2f/%.2f =%.2f",n1,n2,div);
}