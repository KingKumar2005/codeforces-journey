#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int, int>;

void solution(){
    int n;
    cin >> n;
    vll a;
    for(int i = 0 ; i < n ; i ++){
        ll temp;
        cin >> temp;
        a.push_back(temp);
    }
    
    int min_v = *min_element(a.begin(), a.end());
    int max_v = *max_element(a.begin(), a.end());
    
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