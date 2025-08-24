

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
    
    int reminder=0, counter=0;
    
    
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

bool isPalindrome ( int number ){
    
    if( number == reverseNumber(number) )
        return true;
    else
        return false;
}


void printisPalindromeNumber ( int number ){
    
    if( isPalindrome(number) )
        cout << " Is a Palindrome Number." << endl;
    else
        cout << " Is Not a Palindrome Number." << endl;
}

int main() {
    
    
    printisPalindromeNumber(ReadPositiveNumber("Please enter a number ?"));
    
    return 0;
}


