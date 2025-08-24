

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



int main() {
    
    srand((unsigned)time(NULL));
   
    
    cout << RandomNumber(1,6) << endl;
    cout << RandomNumber(1,6) << endl;
    cout << RandomNumber(1,6) << endl;
    
    
    return 0;
}


