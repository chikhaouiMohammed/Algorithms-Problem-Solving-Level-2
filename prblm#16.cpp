

#include <iostream>
#include <string>
#include <cmath>

using namespace std ;




void printAllWordsFromAAAtoZZZ ( ){
    for(int i=65; i<=90; i++){
        for(int j=65;j<=90;j++){
            for(int z=65;z<=90;z++){
                cout << char(i) << char(j) << char(z) << "\n";
            }
        }
    }
}







int main() {
    
    printAllWordsFromAAAtoZZZ();
    
    return 0;
}

