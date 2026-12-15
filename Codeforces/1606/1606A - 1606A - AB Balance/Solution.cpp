#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    string a{};
    cin>>a;

    if(a[0]==a[a.size()-1]){
    }
    else if(a[0]=='b'){
        a[0]='a';
    }
    else{
        a[a.size()-1]='a';
    }

    cout<<a<<"\n";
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