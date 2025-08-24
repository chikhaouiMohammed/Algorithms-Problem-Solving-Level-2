

#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>

using namespace std ;

enum enPrimNotPrime { Prime = 1, NotPrime = 2 };

enPrimNotPrime CheckPrime(int Number)
{
    int M = round(Number / 2);
    
    for (int Counter = 2; Counter <= M; Counter++)
    {
        if (Number % Counter == 0)
            return enPrimNotPrime::NotPrime;
    }
    

    return enPrimNotPrime::Prime;
}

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

void FillArrayWithPrimeNumbers (int arrSource[100], int arrDestination[100], int arrayLength, int &array2Length){
    
    int counter = 0;
    
    for(int i=0; i<arrayLength; i++){
        if( CheckPrime(arrSource[i]) == enPrimNotPrime::Prime ){
            arrDestination[counter] = arrSource[i];
            counter++;
        }
    }
    array2Length = --counter;
}



int main() {
    
    srand((unsigned)time(NULL));
    
    int array1[100], arrayLength;
    
    arrayLength = ReadPositiveNumber("Please enter array elements ?");
    
    FillArrayWithRandomNumber(array1, arrayLength);
    
    int array2[100], array2Length = 0;
    
    FillArrayWithPrimeNumbers(array1, array2, arrayLength, array2Length);
    
    cout << "Array 1 elements:\n";
    printArray(array1, arrayLength);

    cout << "Prime numbers in Array 2:\n";
    printArray(array2, array2Length);
    
    
    
   
    
    
    
    return 0;
}

