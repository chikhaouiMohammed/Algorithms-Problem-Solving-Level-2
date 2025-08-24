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

bool isNumberFound ( int arr[100], int arrLength, int searchedNumber ){
    
    return FindNumberPositionInArray(arr, arrLength, searchedNumber) != -1 ;
}

int main() {
    
    srand((unsigned)time(NULL));
    
    
    
    int arr[100];
    int arrLength;
    
    arrLength = ReadPositiveNumber("Please enter how many elements you want ?");
   
    FillArrayWithRandomNumber(arr, arrLength);
    cout << "Array 1 elements: \n";
    printArray(arr, arrLength);
    
    int searchedNumber;
    searchedNumber = ReadPositiveNumber("Please enter a number to search for ?");
    
    cout << "Number you are looking for is:" << searchedNumber << endl;
    if(! isNumberFound(arr, arrLength, searchedNumber))
        cout << "The number is not found :-( " << endl;
        
    else
        cout << "The number is found :-) " << endl;
    
    
    return 0;
}

