#include <iostream>
#include <vector>
using namespace std;
using ll = long long;

int main(){
    ll stalls; cin >> stalls;
    vector<ll> final;
    for(ll i = 0; i<stalls; i++){
        ll temp; cin >> temp;
        final.push_back(temp);
    }
    for(ll i = 0; i<stalls; i++){
        ll temp; cin >> temp;
        final[i] -= temp;
    }
    //have the differences in the final thingy. idk if it is negative or correct, but it doesnt matter! god i love CS
    //now, we kinda want to isolate state areas, like contour lines. idk how to best implement.
    //might do some research
    //so idk ill just use dist from zero as my state tracking thing im ngl
    //alr lets just try smth ✌️

    ll climb = abs(final[0]);//when we climb
    for(ll i = 1; i<stalls; i++){
        if(final[i]==0){
            
        }else if(final[i]<0){
            //when less than zero, we need to count downward climb
            if(final[i-1]>0){
                final[i-1]=0;
            }
            if(final[i]<final[i-1]){//if current is less than last, that means we climbed
                climb += abs(final[i-1]-final[i]);
            }
        }else if(final[i]>0){
            //when less than zero, we need to count downward climb
            if(final[i-1]<0){
                final[i-1]=0;
            }
            if(final[i]>final[i-1]){//if current is more than last, that means we climbed
                climb += abs(final[i]-final[i-1]);
            }
        }
    }
    cout << climb << "\n";

    return 0;
}