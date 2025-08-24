#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>

using namespace std ;

enum enPrimNotPrime { Prime = 1, NotPrime = 2 };

enPrimNotPrime CheckPrime(int Number)
{
    // Calculate M as an approximate half of Number.
    // Using round(Number / 2) is not the most efficient method (usually sqrt(Number) is used),
    // but it works for small values.
    int M = round(Number / 2);
    
    // Loop from 2 to M (inclusive) to test if any number divides Number evenly.
    for (int Counter = 2; Counter <= M; Counter++)
    {
        if (Number % Counter == 0)
            return enPrimNotPrime::NotPrime; // If divisible, Number is not prime.
    }
    
    // If no divisors are found, return Prime.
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

void FillArrayWithRandomNumber ( int array[100], int& arrayLength){
    
    for(int i=0; i<arrayLength; i++){
        
        array[i] = RandomNumber(1, 100);
        
    }
    
}

void AddArrayElements (int number, int arr[100], int& arrLength){
    
    arr[arrLength] = number;
    arrLength++;
    
}

void CopyDistinctNumbersUsingArrayElements(int arrSource[100], int arrDestination[100], int arrLength, int& arrLength2){
    
    for(int i=0;i<arrLength; i++){
        for(int j=i; i<arrLength; j++){
            if(arrSource[i] != arrSource[j]){
                AddArrayElements(arrSource[i], arrDestination, arrLength2);
                i=j;
            }
        }
    }
}



void printArray( int array[100], int arrayLength ){
    
    for(int i=0; i<arrayLength; i++){
        cout  << array[i];
        cout << " ";
    }
    cout << endl;
    
}





int main() {
    
    srand((unsigned)time(NULL));
    
    
    
    int arr[9] = {10, 10, 10, 50, 50, 70, 70, 70, 90};
    int arr2[100];
    int arrLength2=0;
    
    
    CopyDistinctNumbersUsingArrayElements(arr, arr2, 9, arrLength2);
    
    cout << "Array 1 elements:\n";
    printArray(arr, 9);
    cout << "Array 2 elements:\n";
    printArray(arr2, arrLength2);
    
    
    return 0;
}


