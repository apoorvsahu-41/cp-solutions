#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n{}, a{}, b{}, y{};
    string s{};
    cin>>n>>s;

    for(int i=0; i<s.size(); i++){
        if(s[i]=='0'){
            a++;
        }
        else{
            b++;
        }
    }

    for(int i=1; i<s.size(); i++){
        if(s[i-1]==s[i]){
            y=1;
            i=s.size();
        }
    }

    if(n%2!=0){
        cout<<"NO"<<"\n";
    }
    else{
        if(y==1){
            cout<<"YES"<<"\n";
        }
        else{
            cout<<"NO"<<"\n";
        }
    }
}


 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t{};
    cin>>t;
    while(t--){
        solve();
    }
 
    return 0;
}