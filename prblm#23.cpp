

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

char getRandomCharacter ( enCharType charType ){
    
    
    switch (charType) {
        case enCharType::SmallLetter:
            return char(RandomNumber(97, 122));
        case enCharType::CapitalLetter:
            return char(RandomNumber(65, 90));
        case enCharType::Special:
            return char(RandomNumber(33, 47));
        case enCharType::Digit:
            return char(RandomNumber(48, 57));
        default:
            break;
    }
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

void getRandomArray ( int array[100], int& arrayLength){
    
    for(int i=0; i<arrayLength; i++){
        
        array[i] = getRandomCharacter(enCharType::Digit);
        
    }
    
}

void printArray( int array[100], int arrayLength ){
    
    for(int i=0; i<arrayLength; i++){
        cout << array[i] << " " ;
    }
    cout << endl;
}





int main() {
    
    srand((unsigned)time(NULL));
    
    int array[100], arrayLength;
    
    arrayLength = ReadPositiveNumber("Please enter the number of elements ?");
    
    getRandomArray(array, arrayLength);
    
    printArray(array, arrayLength);
    

    
    
   
    
    
    
    return 0;
}


