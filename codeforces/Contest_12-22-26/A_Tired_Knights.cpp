#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
using ll = long long;

signed main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll test_cases;
    cin >> test_cases;
    for (ll tcase = 0; tcase < test_cases; tcase++) {
        ll n; cin >> n;
        vector<ll> knights;
        for(ll i = 0; i<n; i++){
            ll temp; cin >> temp;
            knights.push_back(temp);
        }
        ll max_pos = max_element(knights.begin(), knights.end()) - knights.begin();
        if(knights[max_pos] == knights[0] || knights[max_pos] == knights[n-1]){
            cout << knights[max_pos]-1 << "\n";
            continue;
        }else{
            cout << knights[max_pos]-2 << "\n";
            continue;
        }
    }
    return 0;
}