#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>

using namespace std ;



float ReadNumber()
{
    float Number;  // Variable to store user input.
    
    // Prompt the user to enter a number.
    cout << "Please enter a number? ";
    cin >> Number;  // Read input from the user.
    
    return Number;  // Return the input number.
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
        
        array[i] = RandomNumber(-100, 100);
        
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

float GetFractionPart(float Number) {
    return Number - (int) Number;
}

int MyRound (float Number){
    
    int IntPart = 0;
    IntPart = (int) Number;
    
    float fractionPart = 0;
    
    fractionPart = GetFractionPart(Number);
    
    if( abs(fractionPart) >= (0.5) ){
        if(Number > 0)
            return (int) ++IntPart;
        else
            return (int) --IntPart;
    }
       
    else
        return (int) Number;
        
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
    
    float Number = ReadNumber();
    
    cout << "My Round Result: " << MyRound(Number);
    cout << "\nC++ Round Result: " << round(Number) << endl;
    
    
    return 0;
}

