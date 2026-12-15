#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n{}, p{};
    cin>>n>>p;
    vector<pair<int, int>> a(n);
    
    for(int i=0; i<n; i++){
        cin>>a[i].second;
    }
    for(int i=0; i<n; i++){
        cin>>a[i].first;
    }

    sort(a.begin(), a.end());

    long long x{1}, ans{p};

    
    for(int i=0;i<n && x<n; i++){
        long long cbs=a[i].second;
        long long sc=a[i].first;

        if(sc<p){
            if(cbs+x>=n){
                ans+=(n-x)*sc;
                x=n;
                i=n;
            }
            else{
                x=x+cbs;
                ans+=cbs*sc;
            }
        }
        
    }

    if(x<n){
        ans+=(n-x)*p;
    }
    cout<<ans<<"\n";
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