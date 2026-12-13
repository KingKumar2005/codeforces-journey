#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int, int>;

string solution(){
    long long n;
    cin >> n;
    long long b = n % 2020;
    long long a = (n / 2020) - b;
    return (a >= 0) ? "YES" : "NO";
}


int main(){
    int t;
    cin >> t;

    while(t--){
        
        cout << solution() << endl;
    }
    // solution();

    return 0;
}