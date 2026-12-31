#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int k_count = 0;
        unordered_map<int, int> freq;
        int all_sum = 0;
        //so the purpose of this one is to allow people to have their own thingies ig. 
        //man when it gets late or im deep in a problem i just like have the logic come in and the logic leaves as soon as i think of the patch
        //so ig i have to write the comment before the logic escapes me
        //better yet use paper so i dont think abt where to put the comment
        //upon further thought the bottom is the incorrect band-aid
        //freq[all_sum]++;
        //alright i will justify this one rather than test in production
        //basically if i add to zero it creates a permission for an all sum matching the k
        //the same way a natural zero would sort of reset the sums for that point in time
        //alright hope it tests well
        //freq[0]++;
        //what if only a natural zero can reflect that, this isnt a natural zero and causes problems elsewhere...
        //alright patches ig
        //removed patch cause im beyond patches my aura is unsurpassed
        /*
        if(nums.size()==1){
            if(nums[0]==k){
                return 1;
            }else{
                return 0;
            }
        }*/
        
        for(int i = 0; i<nums.size(); i++){
            //add to the all-sum, (joke was that like some Thor BS like allfather idk im sleepy)
            all_sum+=nums[i];
            //ok so what we want to do now is check... at this stage, what does it take in order to match k? joke is regressor, from ORV, from anagha
            //yeah regressor makes sense cause he takes from each of his new lives
            int what_matches_k_in_order_to_support_the_current_regressor = all_sum - k;
            //alright i think this is a good way for catching the zero bug sorta thingy man
            if(all_sum==k){
                k_count++;
            }
            //so we check our beautiful hash frequency table to check if there are any worthy this regression
            k_count+=freq[what_matches_k_in_order_to_support_the_current_regressor];
            //alr we can regress now we got what we came for

            //moved adding the allsum to down here... cause it would maybe solve problems with considering itself the best
            freq[all_sum]++; 
        }
        return k_count;
    }
};