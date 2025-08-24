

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

bool isPerfectNumber(int number){
    
    int sum=0;
    
    for( int i=1; i<number; i++ ){
        if( number % i == 0 )
            sum += i;
    }
    if( sum == number ) return true;
    else return false;
    
}

void printPerfectOrNotPerfect (  int number ){
    if(isPerfectNumber(number))
        cout << number << " is Perfect" << endl;
    else
        cout << number << " is Not Perfect" << endl;
}

int main() {
    

    printPerfectOrNotPerfect(ReadPositiveNumber("Please enter a number ?"));
    
    return 0;
}
