#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    long long n{}, k{}, ans{}, p{};
    cin>>n>>k>>p;
    vector<long long> a;
    vector<long long> b;

    for(int i=0;i<n;i++){
        int temp{};
        cin>>temp;
        a.push_back(temp);
    }

    sort(a.begin(), a.end());

    for(int i=0; i<n/k;i++){
        long long temp{};
        for(int j=0; j<k;j++){
            temp=temp+a[i*k+j];
        }
        b.push_back(temp);
    }

    for(int i=0; i<b.size();i++){
        ans=ans+max(p,b[i]);
    }
    

    for(int i=0; i<(n%k);i++){
        ans=ans+a[n-1-i];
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