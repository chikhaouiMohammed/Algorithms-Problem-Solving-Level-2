

#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>

using namespace std ;

enum enSmallCapitalSpecialDigit { SmallLetter=1, CapitalLetter=2, Special=3, Digit=4  };

int RandomNumber(int From, int To)
{
    // Generate a random number between 0 and (To - From) using rand(),
    // then add From to shift the range to [From, To].
    int randNum = rand() % (To - From + 1) + From;
    return randNum;  // Return the generated random number.
}

char getRandomCharacter ( enSmallCapitalSpecialDigit charType ){
    
    
    switch (charType) {
        case enSmallCapitalSpecialDigit::SmallLetter:
            return char(RandomNumber(97, 122));
        case enSmallCapitalSpecialDigit::CapitalLetter:
            return char(RandomNumber(65, 90));
        case enSmallCapitalSpecialDigit::Special:
            return char(RandomNumber(33, 47));
        case enSmallCapitalSpecialDigit::Digit:
            return char(RandomNumber(48, 57));
        default:
            break;
    }
}


int main() {
    
    srand((unsigned)time(NULL));
   
    cout << getRandomCharacter(enSmallCapitalSpecialDigit::SmallLetter) << endl;
    cout << getRandomCharacter(enSmallCapitalSpecialDigit::CapitalLetter) << endl;
    cout << getRandomCharacter(enSmallCapitalSpecialDigit::Special) << endl;
    cout << getRandomCharacter(enSmallCapitalSpecialDigit::Digit) << endl;
    
    
    
    return 0;
}


