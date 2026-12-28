#include <string>
#include <vector>

using namespace std;

string solution(string a, string b) {
    string answer = "";
    string tmp = "";
    
    int i = a.size() - 1;
    int j = b.size() - 1;
    int carry = 0;
    
    while(i >= 0 || j >= 0 || carry > 0){
        int numA = (i >= 0) ? a[i] - '0' : 0;
        int numB = (j >= 0) ? b[j] - '0' : 0;
        
        int sum = numA + numB + carry;
        carry = sum / 10;
        tmp += (sum % 10) + '0';
        
        i--;
        j--;
    }
    
    for(int i = tmp.size() - 1 ; i >= 0 ; i--){
        answer += tmp[i];
    }
    
    return answer;
}