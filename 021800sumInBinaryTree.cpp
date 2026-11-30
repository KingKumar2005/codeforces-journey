#include <bits/stdc++.h>
using namespace std;

// With recursion
long long sumBT(long long n){
    if(n == 1){
        return 1;
    }
    return n + sumBT(n / 2);
}

void solution(){
    long long n;
    cin >> n;

    // Without recursion

    // long long result = n;
    // while((n / 2) > 0){
    //     result += (n / 2);
    //     n /= 2;
    // }
    // cout << result;

    cout << sumBT(n);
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