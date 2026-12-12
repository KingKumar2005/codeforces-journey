#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<long long>;
using pii = pair<int, int>;

// Find the minimal value of the maximum value in the sequence.
void solution(){
    int n;
    cin >> n;
    vll a;
    for(int i = 0 ; i < n ; i ++){
        ll temp;
        cin >> temp;
        a.push_back(temp);
    }
    
    // For maximum value
    auto max_value_iterator = max_element(a.begin(), a.end());                  // Sotre the iterator
    ll max_value = *max_value_iterator;                                         // dereference the iterator to get the value
    int max_value_index = distance(a.begin(), max_value_iterator);              // to know the distance(index) of the max_value from the beginning (Note : it takes two iterator)
    
    // // For minimum value
    // auto min_value_iterator = min_element(a.begin(), a.end());
    // ll min_value = * min_value_iterator;
    // int min_value_index = distance(a.begin(), min_value_iterator);
    
    ll final_res = max_value;
    for(int i = 0 ; i < n ; i++){
        final_res = (final_res & a[i]);                     // [7, 6, 3] == [111, 101, 001] : if we do 7 & 3, we'll get 3, but we do 7 & 6 & 3(011), we'll get 2(010). Because every zero reduces the other bit to zero and in the question you can do the operation any number of times in order to minimise the max_value
    }
    cout << final_res;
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