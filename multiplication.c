#include "apc.h"

int multiplication(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR, Dlist **tailR)
{
    if (*head1 == NULL || *head2 == NULL)
        return -1;

    Dlist *temp2 = *tail2;        // Pointer to traverse list2
    Dlist *backup_head = NULL;   // Backup list head
    Dlist *backup_tail = NULL;
    Dlist *headR1 = NULL, *tailR1 = NULL; // Temporary result for current multiplication
    Dlist *headR2 = NULL, *tailR2 = NULL;   // Backup list tail

    int shift = 0; // Track the shift for each digit of list2

    // Traverse through each digit of list2
    while (temp2 != NULL)
    {
        Dlist *temp1 = *tail1;  // Pointer to traverse list1
        
        int carry = 0;

        // Multiply the current digit of list2 with each digit of list1
        while (temp1 != NULL)
        {
            int product = (temp2->data * temp1->data) + carry;
            carry = product / 10;
            product %= 10;

            // Insert the product at the beginning of the result list
            if(shift==0)
            {
            insert_at_first(&headR1, &tailR1, product);
            }
            else
            {
              insert_at_first(&headR2, &tailR2, product);  
            }
            temp1 = temp1->prev;
            }
        

        // If there's any carry left, add it
        if (carry > 0)
        {
            if(shift==0)
            {
            insert_at_first(&headR1, &tailR1, carry); 
            }
            else
            insert_at_first(&headR2, &tailR2, carry);
        }
         // Move to the next digit in list2 and increase shift
        temp2 = temp2->prev;
        

      
        // Add the current result (headR1) to the backup list using the provided addition function
        if(shift!=0)
        {
         addition(&headR1, &tailR1,&headR2, &tailR2, &backup_head, &backup_tail);

   if(temp2==NULL)
{
  *headR=backup_head;
  *tailR=backup_tail;
  break;
}
        // Delete the temporary result list (headR1) after addition

        delete_list(&headR1, &tailR1);
        delete_list(&headR2, &tailR2);

       
          // The backup list now contains the final result
    headR1 = backup_head;
    tailR1 = backup_tail;
    backup_head=backup_tail=NULL;
        }
         if(temp2==NULL)
        {
         *headR=headR1;
         *tailR=tailR1;
         break;
        }
        shift++;
          // Add leading zeros for the current shift (equivalent to digit position in multiplication)
        for (int i = 0; i < shift; i++)
        {
        insert_at_first(&headR2, &tailR2, 0);
        }
        

    }
}
