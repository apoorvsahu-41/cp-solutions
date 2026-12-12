#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n{}, a{};
    cin>>n;
    vector<int> v(n);

    for(int i=0; i<n; i++){
        cin>>v[i];
    }

    for(int i=1; 1+i<n; i++){
        if(v[i-1]<v[i] && v[i]>v[i+1]){
            cout<<"YES\n"<<i<<" "<<1+i<<" "<<i+2<<"\n";
            i=n;
            a=1;
        }
    }
    if(a==0){
        cout<<"NO"<<"\n";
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