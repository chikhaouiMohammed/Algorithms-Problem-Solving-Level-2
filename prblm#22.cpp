

#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>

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

void  readArray ( int array[100], int& arrayLength ){
    
    cout << "Please enter number of elements ?\n";
    cin >> arrayLength;
    
    cout << "Please enter the elements ?\n";
    for(int i=0; i<arrayLength; i++){
        cout << "Element [" << i+1 << "] = ";
        cin >> array[i] ;
    }
}

void printArray( int array[100], int arrayLength ){
    
    for(int i=0; i<arrayLength; i++){
        cout << array[i] << " " ;
    }
    
}

int TimeRepeated (int array[100], int arrayLength, int number){
    int counter = 0;
    
    for(int i=0; i< arrayLength; i++){
        if( number == array[i] )
            counter++;
    }
    return counter;
}



int main() {
    
    int array[100], arrayLength, numberToCheck;
    
    readArray(array, arrayLength);
    
    numberToCheck = ReadPositiveNumber("Please enter number to check ?");
    
    cout << "Original array: ";
    printArray(array, arrayLength);
    
    cout << "\nNumber " << numberToCheck ;
    cout << " is repeated ";
    cout << TimeRepeated(array, arrayLength, numberToCheck);
    cout << " Times(s)" << endl;
    
    srand((unsigned)time(NULL));
   
    
    
    
    return 0;
}


