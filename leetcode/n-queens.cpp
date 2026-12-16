#include <set>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    long long n_global;
    set<long long> columns;
    set<long long> posDiag; //r+c
    set<long long> negDiag; //r-c
    vector<vector<string>> board;
    vector<vector<string>> answers;
    
    vector<vector<string>> solveNQueens(long long n) {
        n_global = n;

        
        //below we fill out our board
        for(long long i = 0; i<n; i++){
            vector<string> s = {};
            for(long long j = 0; j<n; j++){
                s.push_back(".");
            }
            board.push_back(s);
        }

        backtrack(0);//start up da machine!!! note
        return answers;
    }

    void backtrack(long long row_level){
        if(row_level==n_global){ //so basically, this is like our depth checker, if we make it to the last row, we made it out of the hood
            //so answer formatting
            vector<string> copy;
            for(auto& row : board){
                string temp = "";
                for(auto& column : row){
                    temp+=column;
                }
                copy.push_back(temp);
            }
            answers.push_back(copy);
            return;
        }

        for (long long column = 0; column<n_global; column++){
            //below checks if it exists in any of the sets
            if(columns.count(column)==1 || posDiag.count(row_level+column)==1 || negDiag.count(row_level-column)==1){
                continue; //skips program, pruning branch
                //the function iterates over rows, and the for loop within iterates columns
            }

            //below adds it into the sets
            columns.insert(column);
            posDiag.insert(row_level+column);
            negDiag.insert(row_level-column);
            board[row_level][column] = "Q";
            //onto the next row!
            backtrack(row_level+1);
            //so, your thing has run till its end
            //whether it was fruitful or not, we have a cleanup job
            columns.erase(column);
            posDiag.erase(row_level+column);
            negDiag.erase(row_level-column);
            board[row_level][column] = ".";
        }
    }
};