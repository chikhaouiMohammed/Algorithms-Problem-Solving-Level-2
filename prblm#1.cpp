

#include <iostream>
#include <string>
#include <cmath>

using namespace std ;


string ColumSeperator (int i){
    
    if(i<10) return "   |";
    else return "  |";
    
}


void printMultiplicationTableFrom1To10(){
    
    cout << " \t \t \t \t \t \t  Multiplication Table From 1 to 10 \t \t \t \n\n" ;
    cout << "\t\t 1 \t\t 2 \t\t 3 \t\t 4 \t\t 5 \t\t 6 \t\t 7\t\t 8 \t\t 9 \t\t 10\n\n";
    cout << "------------------------------------------------------------------------------------\n";
    
    for(int i=1; i<=10; i++){
        cout << " " << i << ColumSeperator(i) << "\t" ;
        for(int j=1; j<=10; j++){
            
            cout << i*j << "\t\t" ;
        }
        cout << endl;
    }
    
}


int main() {
    
    printMultiplicationTableFrom1To10();
    
    return 0;
}

