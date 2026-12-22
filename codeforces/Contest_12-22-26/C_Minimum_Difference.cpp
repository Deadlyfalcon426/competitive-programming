#include <iostream>
#include <unordered_map>

using namespace std;
using ll = long long;

signed main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    //what can i say im a sucker for hash maps
    //orv ref
    //creates map of minimum sums for an n!
    unordered_map<int, int> rule_of_plausibility;
    for(int i = 1; i<=100; i++){
        int temp = 0;
        for(int j = 0; j<=i; j++){
            temp+=j;
        }
        rule_of_plausibility[i] = temp;
    }

    int test_cases;
    cin >> test_cases;
    for (int tcase = 0; tcase < test_cases; tcase++) {
        int num_len; cin >> num_len;
        ll req_sum; cin >> req_sum;
        if(rule_of_plausibility[num_len]>req_sum){
            cout << -1 << "\n";
            continue;
        }
        
        //ok so it is a possible thing
        //what now?
        

    }
    return 0;
}