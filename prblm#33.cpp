#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>

using namespace std ;

enum enCharType {
    SamallLetter = 1,
    CapitalLetter = 2,
    SpecialCharacter = 3,
    Digit = 4
};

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

char GetRandomCharacter(enCharType CharType)
{
    // Use a switch-case to choose the character type.
    switch (CharType)
    {
        case enCharType::SamallLetter:
        {
            // Generate a random lowercase letter (ASCII codes 97 to 122).
            return char(RandomNumber(97, 122));
            break; // break is not needed after return.
        }
        case enCharType::CapitalLetter:
        {
            // Generate a random uppercase letter (ASCII codes 65 to 90).
            return char(RandomNumber(65, 90));
            break;
        }
        case enCharType::SpecialCharacter:
        {
            // Generate a random special character (ASCII codes 33 to 47).
            return char(RandomNumber(33, 47));
            break;
        }
        case enCharType::Digit:
        {
            // Generate a random digit (ASCII codes 48 to 57).
            return char(RandomNumber(48, 57));
            break;
        }
    }
    // If none of the cases match (should not happen), return a null character.
    return '\0';
}

string GenerateWord(enCharType CharType, short Length)
{
    string Word;  // Initialize an empty string.
    // Append random characters to the word one by one.
    for (int i = 1; i <= Length; i++)
    {
        Word = Word + GetRandomCharacter(CharType);
    }
    return Word;
}

// Function: GenerateKey
// Purpose: Generates a key string in the format "XXXX-XXXX-XXXX-XXXX", where each 'X' is a random uppercase letter.
// Returns: A string representing the generated key.
string GenerateKey()
{
    string Key = "";
    // Generate 4 groups of 4 uppercase letters, separated by hyphens.
    Key = GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4);
    return Key;
}

void FillArrayWithKeys(string arr[100], int& arrLength){
    
    for(int i=0; i<arrLength; i++){
        arr[i] = GenerateKey();
    }
    
}

void printArray( string array[100], int arrayLength ){
    
    for(int i=0; i<arrayLength; i++){
        cout << "Array[" << i << "] : " << array[i];
        cout << "\n";
    }
    cout << endl;
    
}





int main() {
    
    srand((unsigned)time(NULL));
    
    
    
    string arr[100];
    int arrLength;
    
    arrLength = ReadPositiveNumber("Please enter how many elements you want ?");
   
    FillArrayWithKeys(arr, arrLength);
    
    cout << "array elements:\n";
    printArray(arr, arrLength);
    
    return 0;
}


