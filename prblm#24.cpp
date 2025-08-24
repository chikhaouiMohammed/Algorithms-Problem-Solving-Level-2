

#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>

using namespace std ;


enum enCharType { SmallLetter=1, CapitalLetter=2, Special=3, Digit=4  };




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

int MaxNumberInArray (int array[100], int arrayLength){
    
    int max = 0;
    
    for(int i=0; i<arrayLength; i++){
       
        if(max < array[i])
            max = array[i];
    }
    return max;
}



int main() {
    
    srand((unsigned)time(NULL));
    
    int array[100], arrayLength;
    
    arrayLength = ReadPositiveNumber("Please enter the number of elements ?");
    
    FillArrayWithRandomNumber(array, arrayLength);
    
    printArray(array, arrayLength);
    
    cout << "Max number is = " << MaxNumberInArray(array, arrayLength) << endl;
    
    
   
    
    
    
    return 0;
}


