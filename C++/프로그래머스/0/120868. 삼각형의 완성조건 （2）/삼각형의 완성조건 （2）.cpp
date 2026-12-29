#include <string>
#include <vector>

using namespace std;

int solution(vector<int> sides) {
    int answer = 0;
    
    int bigNum;
    int smallNum;
    if(sides[0] > sides[1]){
        bigNum = sides[0];
        smallNum = sides[1];
        
    } else{
        bigNum = sides[1];
        smallNum = sides[0];        
    }
    
    for(int i = bigNum ; i > bigNum - smallNum ; i--)
            answer++;
    
    for(int i = bigNum + 1 ; i < bigNum + smallNum ; i++)
            answer++;

    // for(int i = bigNum - smallNum + 1 ; i < bigNum + smallNum ; i++)
        // answer++;
    
    // return 2 * min(sides[0], sides[1]) - 1;
    
    return answer;
}