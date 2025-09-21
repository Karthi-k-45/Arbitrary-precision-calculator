#include "apc.h"

int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
{

	int count=0;
	int num1=0,num2=0;

	Dlist  *temp1=*head1;
    while(temp1!=NULL)
	{
		num1=num1*10+temp1->data;
		temp1=temp1->next;
	}

	Dlist  *temp2=*head2;
	while(temp2!=NULL)
    {
		num2=num2*10+temp2->data;
        temp2=temp2->next;
	}

	while(num1>=num2)
	{ 

		num1=0;
	    subtraction(head1,tail1,head2,tail2,headR,tailR);
		delete_list(head1,tail1);
		*head1=*headR;
		*tail1=*tailR;

		*headR=*tailR=NULL;
         
		temp1=(*head1);
        while(temp1!=NULL)
	{
		num1=num1*10+temp1->data;
		temp1=temp1->next;
	}
  
        count++; 
	}
	return count;
}
