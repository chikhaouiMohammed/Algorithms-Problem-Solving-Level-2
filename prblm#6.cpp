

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

int SumNumbers ( int number ){
    
    int reminder =0, sum=0;
    
    while(number > 0){
        
        reminder = number % 10;
        number = number / 10;
        sum += reminder;
        
    }
    return sum;
}

void printSumOfNumbers(int sum){
    
    cout << "The sum of Digits = "
    << sum
    << endl;
    
}

int main() {
    

    printSumOfNumbers(SumNumbers(ReadPositiveNumber("Please enter a number ?")));
    
    return 0;
}
