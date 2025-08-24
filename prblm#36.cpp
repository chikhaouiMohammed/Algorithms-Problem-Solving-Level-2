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

void InputsUserNumbersInArray (int arr[100], int& arrLength){
    
    bool AddMore = true;
    
    do {
        AddArrayElements(ReadPositiveNumber("Please enter a number ?"), arr, arrLength);
        cout << "Do you want more numbers ? [0]:No, [1]:yes? ";
        cin >> AddMore;
        
    } while (AddMore);
}



void printArray( int array[100], int arrayLength ){
    
    for(int i=0; i<arrayLength; i++){
        cout  << array[i];
        cout << " ";
    }
    cout << endl;
    
}

short FindNumberPositionInArray ( int arr[100], int arrLength, int searchedNumber ){
    for(int i=0; i<arrLength; i++){
        if(searchedNumber == arr[i])
            return i;
    }
    return -1;
}



int main() {
    
    srand((unsigned)time(NULL));
    
    
    
    int arr[100];
    int arrLength=0;
    
    InputsUserNumbersInArray(arr, arrLength);
    
    cout << "Array Elements: \n";
    printArray(arr, arrLength);
   
    
    
    
    return 0;
}


