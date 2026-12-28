#include <string>
#include <vector>

using namespace std;

vector<vector<int>> solution(int n) {
    vector<vector<int>> answer(n, vector<int>(n, 0));

    int row = 0;
    int col = 0;
    
    int direction = 0;
    int dr[4] = {0, 1, 0, -1};
    int dc[4] = {1, 0, -1, 0};
    
    for(int num = 1 ; num <= n * n ; num++){
        answer[row][col] = num;
        
        if(num == n * n)
            break;
        
        int nextRow = row + dr[direction];
        int nextCol = col + dc[direction];
        
        if(nextRow < 0 || nextRow >= n || nextCol < 0 || nextCol >= n || answer[nextRow][nextCol] != 0){
            direction = (direction + 1) % 4;
        } 
        
        row += dr[direction];
        col += dc[direction];        
    }

    return answer;
}