#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n{}, k{}, e{};
    cin>>n>>k;
    vector<int> a;

    for(int i=0; i<n; i++){
        int temp{};
        cin>>temp;
        a.push_back(temp%k);
        if(temp%2==0){
            e++;
        }
    }

    sort(a.begin(), a.end());

    if(a[0]==0){
        cout<<0<<"\n";
    }
    else{
        if(k==4){
            if(e==1){
                cout<<1<<"\n";
            }
            else if(e>=2){
                cout<<0<<"\n";
            }
            else{
                cout<<min(2,k-a[n-1])<<"\n";
            }
        }
        else{
            cout<<k-a[n-1]<<"\n";
        }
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