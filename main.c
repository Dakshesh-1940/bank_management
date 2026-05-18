#include <stdio.h>
#include <stdlib.h>


int input_int (const char *prompt)
{
    int ans;
    printf (prompt);
    scanf (" %d", &ans);
    return ans;
} //end fn


int Debiting (int cur_balance)
{
    int Debit = input_int("Enter the amount to be debited: ");
    if (cur_balance>Debit)
    {
        int val1 = cur_balance - Debit;
        return val1;
    }
    else
    {
        printf ("Balance is too low couldnt debit\n");
        return cur_balance;
    }
    
} //end fn


int Crediting ( int cur_balance)
{
    int Credit;
    printf ("Enter the amount to be credited: ");
    scanf ("%d", &Credit);
    int val2 = cur_balance + Credit;
    return val2;
} //end fn

void New_user_data ()
{
   
    char Name [30];
    printf ("Enter your name: ");
    fgets (Name, sizeof(Name), stdin);
    
    
    int Acc_type;
    printf ("Enter 1 for saving type or 2 for current account: ");
    scanf ("%d", &Acc_type);
    
    int Age;
    printf ("Enter your age: ");
    scanf ("%d", &Age);
    
    if (Age <18)
    {
        printf ("\nLet us open joint account for now\n"
        "when your at age 18 you can convert it to individual account\n");
    }
    
    else if (Age>=18)
    {
        printf ("\nYou are ready to go !!\n");
    }
} //end fn

int main ()
{
    printf ("Hello customer, thank you for choosing our bank!!\n"
    "We need to get some details to create you account\n\n");
    
    //New_user_data ();
    printf("\n");
    
    int cur_balance = 100;
    
    int menu;
    
    do
    {
        printf("   $ Home Page $\n" 
        "Enter 1 to check balance\n"
        "Enter 2 to Debt amount\n"
        "Enter 3 to Credit amount\n"
        "Enter 4 to Quit\n\n=> ");
        scanf ("%d", &menu);
        while (getchar() != '\n');
        
        
        switch (menu)
        {
            case 1 :
                printf ("Your current balance is %d \n",cur_balance);
                printf("\n");
                break;
            case 2 :
                int val = Debiting (cur_balance);
                cur_balance = val;
                printf ("Balance after debiting is %d \n",val);
                printf("\n");
                break;
                
            case 3 :
                int val2 = Crediting (cur_balance);
                cur_balance = val2;
                printf ("Balance after Crediting is %d \n",val2);
                printf("\n");
                break;
                
            case 4 :
                printf ("Until next time..");
                break;
                
            default:
                printf ("Please enter a choice within the menu :)\n");
                printf("\n");
            
        } //end switch
    } while (menu!=4); //end while loop
    
    
    return 0;
} //end main
