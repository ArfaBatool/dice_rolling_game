#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main()
{
    int dice_no_1,dice_no_2;
    char choice;
    srand(time(0));
    do
    {
        dice_no_1=rand()%6+1;
        dice_no_2=rand()%6+1;
        cout<<"dice_no_1: "<<dice_no_1<<endl;
        cout<<"dice_no_2: "<<dice_no_2<<endl;
        cout<<"do you want to roll again:(y/n)?";
        cin>>choice;
         while (choice != 'y' && choice != 'Y' &&
               choice != 'n' && choice != 'N')
        {
            cout << "You entered wrong. Please try again." << endl;
            cout << "Do you want to roll again? (y/n): ";
            cin >> choice;
        }

    } while (choice == 'y' || choice == 'Y');

    cout << "Game Over!" << endl;
    return 0;
}