#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n{}, k{};
    cin>>n>>k;

    vector<pair<int,int>> a;
    vector<int> b;

    for(int i=0; i<n; i++){
        int temp{};
        cin>>temp;
        if(temp%k==0){
            b.push_back(i+1);
        }
        else{
            a.push_back({temp%k,i+1});
        }
    }
    sort(a.begin(), a.end(), [](const auto& a, const auto& b) {
        if (a.first != b.first) {
            return a.first > b.first; 
        }
        return a.second < b.second;
    });

    for(int i=0; i<a.size(); i++){
        b.push_back(a[i].second);
    }

    for(int i=0;i<n;i++){
        cout<<b[i]<<" ";
    }
    cout<<"\n";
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