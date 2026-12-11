#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n{}, v{};
    cin>>n;
    vector<int> a;

    for(int i=0; i<n; i++){
        int temp{};
        cin>>temp;
        a.push_back(temp);
    }

    sort(a.begin(), a.end());

    for(int i=0; i<n;i++){
        if((a[i]-2)%3!=0){
            cout<<a[i]<<"\n";
            v=1;
            i=n;
        }
    }

    if(v==0){
        cout<<-1<<"\n";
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