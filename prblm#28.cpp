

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


int RandomNumber(int From, int To)
{
    // Generate a random number between 0 and (To - From) using rand(),
    // then add From to shift the range to [From, To].
    int randNum = rand() % (To - From + 1) + From;
    return randNum;  // Return the generated random number.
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
    cout << endl;
    
}

void FillArrayWithRandomNumber ( int array[100], int& arrayLength){
    
    for(int i=0; i<arrayLength; i++){
        
        array[i] = RandomNumber(1, 100);
        
    }
    
}

void CopyArray (int arrSource[100], int arrDestination[100], int arrayLength){
    for(int i=0; i<arrayLength; i++){
        arrDestination[i] = arrSource[i];
    }
}



int main() {
    
    srand((unsigned)time(NULL));
    
    int array1[100], arrayLength;
    
    arrayLength = ReadPositiveNumber("Please enter array elements ?");
    
    FillArrayWithRandomNumber(array1, arrayLength);
    
    int array2[100];
    
    CopyArray(array1, array2, arrayLength);
    
    cout << "Array 1 elements after copy:\n";
    printArray(array1, arrayLength);

    cout << "Array 2 elements after copy:\n";
    printArray(array2, arrayLength);
    
    
    
   
    
    
    
    return 0;
}

