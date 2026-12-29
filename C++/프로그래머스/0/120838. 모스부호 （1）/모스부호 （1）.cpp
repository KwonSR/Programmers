#include <string>
#include <vector>

using namespace std;

string solution(string letter) {
    string answer = "";
    
    string table[26] = {".-","-...","-.-.","-..",".","..-.","--.","....","..",".---","-.-",".-..","--","-.","---",".--.","--.-",".-.","...","-","..-","...-",".--","-..-","-.--","--.."};
    
    string word = "";
    letter += ' ';
    for(int i = 0 ; i < letter.size(); i++){
        if(letter[i] != ' '){
            word += letter[i];
        } else{
            for(int j = 0 ; j <= 25 ; j++){
                if(word == table[j]){
                    answer += 'a' + j;
                    word = "";
                    break;
                }
            }
        }
    }
    
    return answer;
}