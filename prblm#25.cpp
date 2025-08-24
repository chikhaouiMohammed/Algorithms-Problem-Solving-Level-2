

#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>

using namespace std ;






int RandomNumber(int From, int To)
{
    // Generate a random number between 0 and (To - From) using rand(),
    // then add From to shift the range to [From, To].
    int randNum = rand() % (To - From + 1) + From;
    return randNum;  // Return the generated random number.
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

void FillArrayWithRandomNumber ( int array[100], int& arrayLength){
    
    for(int i=0; i<arrayLength; i++){
        
        array[i] = RandomNumber(1, 100);
        
    }
    
}

void printArray( int array[100], int arrayLength ){
    
    for(int i=0; i<arrayLength; i++){
        cout << array[i] << " " ;
    }
    cout << endl;
}

int MinNumberInArray (int array[100], int arrayLength){
    
    int min = 100;
    
    for(int i=0; i<arrayLength; i++){
       
        if(min > array[i])
            min = array[i];
    }
    return min;
}



int main() {
    
    srand((unsigned)time(NULL));
    
    int array[100], arrayLength;
    
    arrayLength = ReadPositiveNumber("Please enter the number of elements ?");
    
    FillArrayWithRandomNumber(array, arrayLength);
    
    printArray(array, arrayLength);
    
    cout << "Max number is = " << MinNumberInArray(array, arrayLength) << endl;
    
    
   
    
    
    
    return 0;
}


