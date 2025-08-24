

#include <iostream>
#include <string>
#include <cmath>

using namespace std ;


int ReadPositiveNumber(string Message)
{
    int Number = 0;
    do
    {
      
        cout << Message << endl;
       
        cin >> Number;
    } while (Number <= 0);
    
    return Number;
}

int reverseNumber ( int number ){
    
    int reminder =0, number2=0;
    
    
    while(number > 0){
        
        reminder = number % 10;
        number = number / 10;
        number2 = number2 * 10 + reminder;
        
    }
    return number2;
}

void printReverseNumber ( int rversedNumber ){
    
    cout << "The reversed of Digits = "
    << rversedNumber
    << endl;
    
}

int main() {
    
    
    printReverseNumber(reverseNumber(ReadPositiveNumber("Please enter a number ?")));
    
    return 0;
}
