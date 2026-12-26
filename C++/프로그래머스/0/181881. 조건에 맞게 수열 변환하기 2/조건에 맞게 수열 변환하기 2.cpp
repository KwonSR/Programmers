#include <string>
#include <vector>

using namespace std;

int solution(vector<int> arr) {
    int answer = 0;
    
    while(true){
        bool changed = false;
        
        for(int& value : arr){
            if(value >= 50 && value % 2 == 0){
                value /= 2;
                changed = true;
            }
            else if(value < 50 && value % 2 != 0){
                value = value * 2 + 1;
                changed = true;
            }
        }
        
        if(!changed)
            break;
        
        answer++;     
    }

    return answer;
}