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

void FillArrayWith1toN ( int arr[100], int& arrLength ){
    
    cout << "Please enter number of elements ?\n";
    cin >> arrLength;
    
    for(int i=0; i<arrLength; i++){
        arr[i] = i + 1;
    }
    
}

void ShuffleArray (int arr[100], int arrLength){
    
    for(int i=0; i<arrLength; i++){
        Swap(arr[RandomNumber(1, arrLength) - 1], arr[RandomNumber(1, arrLength)-1]);
    }
    
}





int main() {
    
    srand((unsigned)time(NULL));
    
    
    
    int arr[100], arrLength;
   
    
    FillArrayWith1toN(arr, arrLength);
    
    cout << "Arrray before shuffling: \n";
    printArray(arr, arrLength);
    
    ShuffleArray(arr, arrLength);
    
    cout << "Arrray after shuffling: \n";
    printArray(arr, arrLength);
    
    
    return 0;
}

