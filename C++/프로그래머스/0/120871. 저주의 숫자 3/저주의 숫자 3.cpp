#include <string>
#include <vector>

using namespace std;

int solution(int n) {
    int answer = n;
    
    for(int i = 1 ; i <= answer ; i++){
        if(i % 3 == 0)
            answer++;
        else{
            int temp = i;
            while(temp > 0){
                if(temp % 10 == 3){
                    answer++;
                    break;
                }                
                temp /= 10;
            }
        }
    }
    
    return answer;
}