#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> arr, vector<vector<int>> queries) {
    for(const auto& q : queries) {
        int s = q[0];
        int e = q[1];
        int divisor = q[2];
        
        for(int i = s ; i <= e ; i++){
            if(divisor == 0 ? i == 0 : i % divisor == 0){
                arr[i] += 1;
            }
        }        
    }
    return arr;
}