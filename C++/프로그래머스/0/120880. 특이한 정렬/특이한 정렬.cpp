#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> solution(vector<int> numlist, int n) {
    sort(numlist.begin(), numlist.end(), [n](int a, int b){
        int distanceA = abs(n - a);
        int distanceB = abs(n - b);
        
        if(distanceA == distanceB)
            return a > b;
        
        return distanceA < distanceB;
    });    
    
    return numlist;
}