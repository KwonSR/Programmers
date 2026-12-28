#include <string>
#include <vector>
#include <map>

using namespace std;

int solution(int a, int b, int c, int d) {
    map<int, int> counts;
    for(int num : {a, b, c, d})
        counts[num]++;
    
    if(counts.size() == 1)
        return 1111 * counts.begin()->first;
    
    if(counts.size() == 2){
        auto it = counts.begin();
        
        int p = it->first;
        int countP = it->second;
        int q = (++it)->first;
        
        if(countP == 2)
            return (p + q) * abs(p - q);
        
        int value = (countP == 3) ? 10 * p + q : 10 * q + p;
        return value * value;
    }
    
    if(counts.size() == 3){
        int result = 1;
        for(const auto& item : counts){
            if(item.second == 1)
                result *= item.first;
        }
        return result;
    }    
    
    return counts.begin()->first;
}