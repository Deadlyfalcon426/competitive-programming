#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>
using namespace std;
using ll = long long;

void hunter(int level, vector<bool> vec);

int cows;
int ACs;
vector<int> c_start;
vector<int> c_end;
vector<int> c_cool;
vector<int> a_start;
vector<int> a_end;
vector<int> a_price;
vector<int> a_cool;
int best = numeric_limits<int>::max();
signed main() {
    cin >> cows;
    cin >> ACs;
    c_start.resize(cows);
    c_end.resize(cows);
    c_cool.resize(cows);
    a_start.resize(ACs);
    a_end.resize(ACs);
    a_price.resize(ACs);
    a_cool.resize(ACs);
    for(int i = 0; i<cows;i++){
        cin >> c_start[i];
        cin >> c_end[i];
        cin >> c_cool[i];
    }
    for(int i = 0; i<ACs;i++){
        cin >> a_start[i];
        cin >> a_end[i];
        cin >> a_cool[i];
        cin >> a_price[i];
    }
    //need to compile cows into usable info...
    //cows dont overlap
    //so just check if they fill the area, using the end ig
    

    //input complete
    hunter(0, {});
    cout << best << "\n";
    return 0;
}

void hunter(int level, vector<bool> vec){
    if(level==ACs){
        int price = 0;
        //set up validation
        //fill up array with cooling
        vector<int> cooling(102, 0);
        for(int ac_num = 0; ac_num<ACs; ac_num++){
            if(vec[ac_num]==false){
                //means we wanted this one off
                continue;
            }
            for(int i = a_start[ac_num]; i<=a_end[ac_num]; i++){
                cooling[i]+=a_cool[ac_num];
            }
            price+=a_price[ac_num];
        }
        //all AC assigned!
        //next we want to compare it to the cows
        for(int cow_num = 0; cow_num<cows; cow_num++){
            if(*min_element(cooling.begin()+c_start[cow_num], cooling.begin()+c_end[cow_num]+1) < c_cool[cow_num]){
                //above means that the min cool between the area of the cow roaming is less than what the cow needs
                //so this is the all failed meaning
                //also this might be O(n)!!!!!!!
                price = numeric_limits<int>::max();
                break;
            }
        }
        //set up comparision
        if(price<best){
            best = price;
        }
        return;
    }else{
        vec.push_back(true);
        hunter(level+1, vec);
        vec.pop_back();
        vec.push_back(false);
        hunter(level+1, vec);
    }
}