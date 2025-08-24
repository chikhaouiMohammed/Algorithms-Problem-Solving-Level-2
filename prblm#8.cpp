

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

void printfrequencyDigitNumber ( int frequencyDigit, int digit ){
    
    cout << "Digit "
    << digit
    << " Frequency is "
    << frequencyDigit << " Time(s)."
    << endl;
    
}

int main() {
    
    int number = ReadPositiveNumber("Please enter a number ?");
    short digitToCheck = ReadPositiveNumber("Please enter a digit ?");
    
    printfrequencyDigitNumber(frequencyDigitNumber(number, digitToCheck),digitToCheck);
    
    return 0;
}

