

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

void printLetterPattern ( int number ){
    for(int i=65; i<=64+number; i++){
        for( int j=65; j<=i; j++ ){
            cout << char(i) << " " ;
        }
        cout << endl;
    }
}







int main() {
    
    printLetterPattern(ReadPositiveNumber("Please enter a positive number ?"));
    
    return 0;
}


