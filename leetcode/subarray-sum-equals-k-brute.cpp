#include <vector>
using namespace std;

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int k_count = 0;
        vector<int> prefix_sums = {};
        int all_sum = 0;
        for(int i = 0; i<nums.size(); i++){
            all_sum+=nums[i];
            if(all_sum==k){
                k_count++;
            }
            int sum = all_sum;
            for(int j = i-1; j>=0; j--){
                sum = all_sum;
                sum-=prefix_sums[j];
                if(sum==k){
                    k_count++;
                }
            }
            prefix_sums.push_back(all_sum);
        }
        return k_count;
    }
};