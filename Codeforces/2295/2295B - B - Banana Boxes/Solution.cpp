#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n{};
    cin>>n;
    vector<int> a;
    vector<int> b(n);

    for(int i=0; i<n; i++){
        int temp{};
        cin>>temp;
        a.push_back(temp);
        b[n-temp]=i+1;
    }

    long long ans{abs(b[0]-1)};
    for(int i=1;i<n;i++){
        ans=ans+abs(b[i]-b[i-1]);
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