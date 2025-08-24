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

void FillArrayWithRandomNumber ( int array[100], int& arrayLength){
    
    for(int i=0; i<arrayLength; i++){
        
        array[i] = RandomNumber(1, 100);
        
    }
    
}

void AddArrayElements (int number, int arr[100], int& arrLength){
    
    arr[arrLength] = number;
    arrLength++;
    
}

void CopyOddNumbersUsingArrayElements(int arrSource[100], int arrDestination[100], int arrLength, int& arrLength2){
    
    for(int i=0;i<arrLength; i++){
       if((arrSource[i] % 2)!=0)
           AddArrayElements(arrSource[i], arrDestination, arrLength2);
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
    
    
    
    int arr[100], arr2[100];
    int arrLength=0, arrLength2=0;
    
    arrLength = ReadPositiveNumber("How Many Elements You Want ?");
    
    FillArrayWithRandomNumber(arr, arrLength);
    CopyOddNumbersUsingArrayElements(arr, arr2, arrLength, arrLength2);
    
    cout << "Array 1 elements:\n";
    printArray(arr, arrLength);
    cout << "Array 2 elements:\n";
    printArray(arr2, arrLength2);
    
    
    return 0;
}


