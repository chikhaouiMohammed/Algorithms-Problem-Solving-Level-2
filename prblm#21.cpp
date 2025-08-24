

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

string generatWord ( enCharType CharType, short length ){
    
    string word = "";
    
    for(int i=1; i<=length; i++){
        word += getRandomCharacter(CharType) ;
    }
    return word;
}

string generateKey ( int length ){
    
    string key = "";
    
    for(int j=1; j<=length; j++){
        key += generatWord(enCharType::CapitalLetter, 4);
        if(j != length) key += "-";
    }
    return key;
    
}

void generateKeys ( int number ){
    
    for(int i=1; i<=number ; i++){
        cout << "Key [" << i << "] :" ;
        cout << generateKey(4);
        cout << endl;
    }
    
}


int main() {
    
    srand((unsigned)time(NULL));
   
    generateKeys(ReadPositiveNumber("Please enter a positive number ?"));
    
    
    
    return 0;
}


