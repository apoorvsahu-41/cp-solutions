#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n{};
    cin>>n;

    if(2<=n && n<=7){
        cout<<1<<"\n";
    }
    else if(n%2!=0){
        cout<<1+(n-3)/2<<"\n";
    }
    else{
        cout<<n/2<<"\n";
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