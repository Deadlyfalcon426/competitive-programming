#include <vector>
#include <set>
#include <iostream>
using namespace std;
using ll = long long;

class Solution {
public:
    set<vector<int>> answers;
    vector<int> nums_global;

    vector<vector<int>> subsets(vector<int>& nums) {
        nums_global = nums; 
        hunter(0, {});

        vector<vector<int>> vec(answers.begin(), answers.end());
        return vec;
    }

    void hunter(int start_point, vector<int> vec){
        answers.insert(vec);
        for(int start = start_point; start<nums_global.size(); start++){
            vec.push_back(nums_global[start]);
            hunter(start+1, vec);
            vec.pop_back();
        }
        return;
    }
};