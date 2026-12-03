#include <bits/stdc++.h>
using namespace std;


// You need to find the sequence of the zeros and ones
void solution(){
    string s;
    cin >> s;

    int zero_sequence = s[0] == '0' ? 1 : 0;
    int one_sequence = s[0] == '1' ? 1 : 0;
    for(int i = 1 ; i < s.length() ; i++){
        if(s[i] != s[i-1] && s[i] == '1'){
            one_sequence += 1;
        }else if(s[i] != s[i-1] && s[i] == '0'){
            zero_sequence += 1;
        }
    }
    
    int final_res = (zero_sequence * 1) + (one_sequence * 0);
    if(final_res > 2){
        cout << "2";
    }else{
        cout << final_res;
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