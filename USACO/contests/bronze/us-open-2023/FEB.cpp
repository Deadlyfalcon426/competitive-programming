#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
using namespace std;
using ll = long long;

//global dudes
ll num_chars;
string og_string;
vector<ll> possible_excitement_levels;
set<ll> final_levels;

ll backtrack(ll start_pos, char first, char second, ll current_count);

signed main() {
    cin >> num_chars;
    cin >> og_string;

    if(num_chars==1){
        cout << 0;
        return 0;
    }
    backtrack(0, og_string[0], og_string[1], 0);

    cout << final_levels.size() << "\n";
    for(auto& ans : final_levels){
        cout << ans << "\n";
    }
    return 0;
}

ll backtrack(ll start_pos, char first, char second, ll current_count){
    ll count = current_count;

    for(ll idx = start_pos; idx<num_chars; idx++){
        if(idx==num_chars-1){
            //alr got the last double so just cleanup here
            //test?
            final_levels.insert(count);
            return 0;
            //maybe switch to set
        }

        char current = og_string[idx];
        char next = og_string[idx+1];

        if(idx==start_pos){
            current = first;
            next = second;
        }
        if(idx==start_pos+1){
            current = second;
        } 

        if(current == 'F' || next == 'F'){
            if(current!=next){
                if(current=='F'){
                    backtrack(idx, 'B', next, count);   
                    backtrack(idx, 'E', next, count);
                    return 0;
                }else{
                    backtrack(idx, current, 'B', count);
                    backtrack(idx, current, 'E', count);
                    return 0;
                }
            }else{
                //both F
                backtrack(idx, 'B', 'B', count);
                backtrack(idx, 'E', 'E', count);
                backtrack(idx, 'E', 'B', count);
                backtrack(idx, 'B', 'E', count);
                return 0;
            }
        } else if(current==next){
            count++;
            continue;
        }else{
            continue;
        }
    }
}