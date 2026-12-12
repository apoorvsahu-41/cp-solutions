#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    string s{};
    int a{}, b{}, c{};
    cin>>s;

    for(int i=0; i<s.length(); i++){
        if(s[i]=='1') a++;
        else b++;
    }

    c=min(a,b);

    if(c%2!=0){
        cout<<"DA"<<"\n";
    }
    else{
        cout<<"NET"<<"\n";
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