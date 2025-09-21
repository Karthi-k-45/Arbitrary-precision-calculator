#include "apc.h"


int main(int argc,char *argv[])
{
	/* Declare the pointers */
      
	    Dlist *head1=NULL, *tail1=NULL;
        Dlist *head2=NULL, *tail2=NULL; 
        Dlist *headR=NULL, *tailR=NULL;

    if(argc<4)
	{
	printf("It requires 4 arguments\n");
	printf("prototype: ./a.out 1 + 1\n");
	return 0;
	}

	char operator=argv[2][0];


		switch (operator)
		{
			case '+':
                                digit_to_list(&head1,&tail1,&head2,&tail2,argv);
				/* call the function to perform the addition operation */
                                addition(&head1,&tail1,&head2,&tail2,&headR,&tailR);
								printf("After Adding :");
								print_list(headR);
				break;
			case '-':	
				/* call the function to perform the subtraction operation */
				if(strcmp(argv[1],argv[3])==0)
				{
					 printf("After subtracting: ");
					printf("0\n");
					return 0;
				}

				char *t1=argv[1];
				 {
					while(*t1=='0')
					t1++;
				 }
				 argv[1]=t1;
				
                  char *t2=argv[3];
				 {
					while(*t2=='0')
					t2++;
				 }
				  argv[3]=t2;

                int c1=strlen(t1);
				int c2=strlen(t2);
				
				int sign=0;
				if((c2>c1)||((c1==c2)&&strcmp(argv[1],argv[3])<0))
				{
					sign=1;
                  digit_to_list(&head2,&tail2,&head1,&tail1,argv);

				}
				else
				{
                    digit_to_list(&head1,&tail1,&head2,&tail2,argv);
				}
				subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR);//perform subtraction
                 printf("After subtracting : ");
                 if(sign)//if flag is raised then the result will be negative
                 printf("-");
                 if(print_list(headR)==-1)//if list is empty then the both the numbers are equal
                 printf("0\n");
				break;

			case 'x':	
				/* call the function to perform the multiplication operation */
				if((strcmp(argv[1],"0")==0)||(strcmp(argv[3],"0")==0))
				{
					 printf("After Multiplication: 0\n");
					return 0;
				}
				digit_to_list(&head1,&tail1,&head2,&tail2,argv);
				multiplication(&head1,&tail1,&head2,&tail2,&headR,&tailR);
				printf("After Multiplication :");
				print_list(headR);
				break;

				
			case '/':	
				/* call the function to perform the division operation */
				int k1=strlen(argv[1]);
				int k2=strlen(argv[3]);
				if(k1<k2)
				{
					printf("After Division : 0\n");
				}
				if(k1==k2)
				{
					int x= strcmp(argv[1],argv[3]);

					if(x==0)
					printf("After Division : 1\n");
                    
					if(x<0)
					printf("After Division : 0\n");

					if(x>0)
					{
				    digit_to_list(&head1,&tail1,&head2,&tail2,argv);	
                    division(&head1,&tail1,&head2,&tail2,&headR,&tailR);
					int res = division(&head1,&tail1,&head2,&tail2,&headR,&tailR);
					 printf("After Division : %d\n", res);	
					}
				}

				if(k1>k2)
				{
					digit_to_list(&head1,&tail1,&head2,&tail2,argv);
					int res = division(&head1,&tail1,&head2,&tail2,&headR,&tailR);
					 printf("After Division : %d\n", res);
				}
				break;
			default:
				printf("Invalid Input:-( Try again...\n");
		}
	return 0;
}


