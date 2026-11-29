#include <bits/stdc++.h>
using namespace std;

void solution(){
    int n, m, x, y;
    cin >> n >> m >> x >> y;

    int a[n], b[m];
    for(int i = 0 ; i < n ; i++){
        int temp;
        cin >> temp;
        a[i] = temp;
    }
    for(int i = 0 ; i < m ; i++){
        int temp;
        cin >> temp;
        b[i] = temp;
    }

    cout << n + m;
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