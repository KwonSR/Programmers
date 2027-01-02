#include <string>
#include <vector>

using namespace std;

string solution(string polynomial) {
    string answer = "";
    
    int x = 0;
    int c = 0;
    int num = 0;
    
    for(int i = 0 ; i < polynomial.size() ; i++){
        if('0' <= polynomial[i] && polynomial[i] <= '9'){
            num = num * 10 + (polynomial[i] - '0');
        }
        else if(polynomial[i] == 'x'){
            if(num == 0)
                x++;
            else
                x += num;
            
            num = 0;
        }
        else if(polynomial[i] == '+'){
            c += num;
            num = 0;
        }
    } 
    c += num;
    
    if(x > 1)
        answer += to_string(x);
    if(x > 0)
        answer += "x";
    if(x > 0 && c > 0)
        answer += " + ";
    if(c > 0)
        answer += to_string(c);
    
    return answer;
}