#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>

using namespace std ;




void Swap(int& A, int& B)
{
    int Temp;    // Temporary variable to hold the value of A.
    Temp = A;    // Save the value of A in Temp.
    A = B;       // Copy the value of B into A.
    B = Temp;    // Copy the value of Temp (original A) into B.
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

void FillArrayWithRandomNumbers ( int arr[100], int& arrLength ){
    
    cout << "Please enter number of elements ?\n";
    cin >> arrLength;
    
    for(int i=0; i<arrLength; i++){
        arr[i] = RandomNumber(1,100);
    }
    
}


void copyReversedArr1inArr2 (int arrSource[100], int arrDistination[100], int arrLength){
    
    for( int i=0; i<arrLength; i++ ){
        arrDistination[i] = arrSource[arrLength - i - 1];
    }
    
}



int main() {
    
    srand((unsigned)time(NULL));
    
    
    
    int arr[100], arr2[100], arrLength;
   
    
    FillArrayWithRandomNumbers(arr, arrLength);
    
    cout << "arr elements :\n";
    printArray(arr, arrLength);
    
    copyReversedArr1inArr2(arr, arr2, arrLength);
    
    cout << "Array 2 elements after copying array 1 in reversed order:\n";
    printArray(arr2, arrLength);
    
    
    return 0;
}


