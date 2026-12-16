#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n{};
    long long s=9999999999;
    cin>>n;
    vector<pair<int, int>> v(n);

    for(int i=0; i<n; i++){
        int m{};
        cin>>m;
        vector<long long> a(m);
        for(int j=0; j<m;j++){
            cin>>a[j];
            s=min(s,a[j]);
        }
        sort(a.begin(), a.end());
        v[i].first=a[1];
        v[i].second=a[0];
    }
    sort(v.begin(), v.end());

    long long b=s;
    for(int i=1; i<n;i++){
        b+=v[i].first;
    }
    cout<<b<<"\n";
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