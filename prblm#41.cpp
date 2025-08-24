#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>

using namespace std ;

void FillArray(int arr[100], int& arrLength)
{
    arrLength = 6;  // Set the array length to 10 elements.
    
    // Manually assign values to the array elements.
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    arr[3] = 30;
    arr[4] = 20;
    arr[5] = 10;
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

short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arr[i] == Number)
            return i;  // Return the index as soon as the number is found.
    }
    // If the number is not found, return -1.
    return -1;
}

bool IsNumberInArray(int Number, int arr[100], int arrLength)
{
    return FindNumberPositionInArray(Number, arr, arrLength) != -1;
}


bool isPalindromeArray(int arrSource[100], int arrLength){
    
    for(int i=0;i<arrLength; i++){
        
        if(arrSource[i] != arrSource[arrLength - i - 1])
            return 0;
    }
    
    return 1;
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
    
    
    
    int arrSource[100];
    int arrLength = 0;
    
    FillArray(arrSource, arrLength);
    
    cout << "Array 1 elements:\n";
    printArray(arrSource, arrLength);
   
    if(isPalindromeArray(arrSource, arrLength))
        cout << "Yes Array Is Palindrome" << endl;
    else
        cout << "No Array Is Not Palindrome" << endl;
    
    return 0;
}


