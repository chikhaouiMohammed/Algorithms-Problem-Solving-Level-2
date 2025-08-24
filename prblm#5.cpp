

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

void printReservedNumber ( int number ){
    
    int reminder =0;
    
    while(number > 0){
        
        reminder = number % 10;
        number = number / 10;
        cout << reminder << endl;
        
    }}

int main() {
    

    printReservedNumber(ReadPositiveNumber("Please enter a positive number ?"));
    
    return 0;
}
