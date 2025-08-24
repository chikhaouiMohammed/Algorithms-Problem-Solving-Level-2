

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

int frequencyDigitNumber ( int number, int digit ){
    
    int reminder =0, counter=0;
    
    
    while(number > 0){
        
        reminder = number % 10;
        number = number / 10;
        if( reminder == digit ) counter++;
        
    }
    return counter;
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


void printNumberInOrder ( int number ){
    
    int reversedNumber;
    reversedNumber = reverseNumber(number);
    
    int reminder = 0;
    
    do {
        reminder = reversedNumber % 10;
        reversedNumber = reversedNumber / 10;
        
        cout << reminder << endl;
        
    } while (reversedNumber > 0);
    
}

int main() {
    
    
    printNumberInOrder(ReadPositiveNumber("Please enter a number ?"));
    
    return 0;
}

