#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int, int>;


// According to the Euclidean algorithm, gcd(x, y) == gcd(y, x mod y)
ll gcd(ll x , ll y){
    while(y != 0){
        ll rem = x % y;
        x = y;
        y = rem;
    }
    return llabs(x);
}

void solution(){
    ll n;
    cin >> n;

    ll a, b, c;
    for(ll i = 2 ; i <= (n - 3) ; i++){                 // Because a, b >= 2 and a will always start from 2, and as a starts from 2 it can go upto n-3, max
        a = i;
        for(ll j = 1 ; j < a ; j++){                   // Loop for c as c is always smaller than a and b
            c = j;
            b = n - (a + c);
            if(b >= 2 && gcd(a, b) == c && a != b){
                cout << a << " " << b << " " << c;
                return;
            }
        }
    }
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