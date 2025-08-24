

#include <iostream>
#include <string>
#include <cmath>

using namespace std ;

string readString(string message){
    
    string text;
    
    cout << message << endl;
    getline(cin, text);
    
    return text;
    
}

string encryption ( string text, short encryptionKey ){
    
    
    for(int i=0; i<=text.length() - 1; i++){
        
        text[i] = char( (int)text[i] + encryptionKey );
        
    }
    return text;
}

string decryption ( string encryptedText, short encryptionKey ){
    
    for(int i=0; i<=encryptedText.length() - 1; i++){
        
        encryptedText[i] = char( (int)encryptedText[i] - encryptionKey );
        
    }
    return encryptedText;
    
}





int main() {
    
    int ecncryptionKey = 2;
    string text = readString("Please enter a name ?");
    
    cout << "Text Before Encryption : " << text << endl;
    cout << "Text After Encryption : " << encryption(text, ecncryptionKey) << endl;
    cout << "Text After Decryption : " << decryption(encryption(text, ecncryptionKey), ecncryptionKey) << endl;
   
    
    return 0;
}


