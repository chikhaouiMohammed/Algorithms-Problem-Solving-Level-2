

#include <iostream>
#include <string>
#include <cmath>

using namespace std ;

string readString(string message){
    
    string password;
    
    cout << message << endl;
    cin >> password ;
    
    return password;
    
}


bool GuessPassword ( string OriginalPassword ){
    
    int counter = 0;
    string word = "";
    
    for(int i=65; i<=90; i++){
        for(int j=65;j<=90;j++){
            for(int z=65;z<=90;z++){
                word = char(i);
                word = word + char(j);
                word = word + char(z);
                
                counter++;
                
                cout << "Trial [" << counter << "] : " << word << endl;
                
                if( word == OriginalPassword ) {
                    cout << "\nPassword is " << word << "\n";
                    cout << "Found after " << counter << " Trial(s)\n";
                    return true;
                }
                word="";
            }
        }
    }
    return false;
}







int main() {
    
    GuessPassword(readString("Please enter the password ?"));
    
    return 0;
}


