#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> arr, int k) {
    vector<int> answer;
    
    for(int value : arr){
        if(answer.size() == k)
            break;
        
        bool duplicated = false;
        for(int num : answer){
            if(num == value){
                duplicated = true;
                break;
            }
        }
        
        if(!duplicated){
            answer.push_back(value);
        }
    }    
    
    answer.resize(k, -1);
    
    return answer;
}