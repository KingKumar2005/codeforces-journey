#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int, int>;

void solution(){
    int n;
    cin >> n;
    string s;
    cin >> s;

    vi cdots;               // Continuous dots array
    int final_ans = 0;

    for(int i = 0 ; i < n ; i++){
        int count_coninuous_dots = 0;
        if(s[i] == '.'){
            while(s[i] == '.'){
                count_coninuous_dots += 1;
                i++;
            }
        }
        cdots.push_back(count_coninuous_dots);
    }

    vi temp;                // A temporary array to store the continuous dots more than 2
    for(auto k : cdots){
        if(k > 2){
            temp.push_back(k);
        }
    }

    if(temp.size() == 0){
        for(auto k : cdots){
            final_ans += k;
        }
    }
    else{
        final_ans += 2;
    }

    cout << final_ans;
}

int main(){
    int t;
    cin >> t;

    while(t--){
        solution();
        cout << endl;
    }
    // solution();

    return 0;
}