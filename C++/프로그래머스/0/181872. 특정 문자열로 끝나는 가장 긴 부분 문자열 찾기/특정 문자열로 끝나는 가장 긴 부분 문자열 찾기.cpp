#include <string>
#include <vector>

using namespace std;

string solution(string myString, string pat) {
    string answer = "";
    
    size_t idx = myString.find(pat);
    
    while(idx != string::npos){
        answer = myString.substr(0, idx + pat.length());
        idx = myString.find(pat, idx + 1);
    }
    
    return answer;
}