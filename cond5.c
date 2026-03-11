#include <stdio.h>
#include <cs50.h>
int ticket_price(int age, int st)
{
    if (age < 12)
    {
        return 50;
    }
    else if (age <= 60)
    {
        if (st == 1)
        {
            return 80;
        }
        else
        {
            return 100;
        }
    }
    else
    {
        return 60;
    }
}

int main()
{
    int age = get_int("Enter your age: ");

    int st = 0;
    if (age >= 12 && age <= 60)
    {
        st = get_int("Enter 1 if you are a student, 0 if not: ");
    }
    printf("Ticket Price is %d\n", ticket_price(age, st));
    return 0;
}
