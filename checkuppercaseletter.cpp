#include<iostream>
using namespace std;

int main()
{
    int character;
    cout<<"Enter a character:";
    cin>>character;

    if((character>='A')&&(character<='Z'))
        {
            cout<<"The character is an uppercase letter";

        }
        else
        {
            cout<<"The character is not an uppercase letter";
        }
        return 0;
        

}