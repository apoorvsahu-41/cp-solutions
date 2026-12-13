#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n{};
    cin>>n;
    vector<int> a;
    vector<int> b;

    for(int i=0;i<n;i++){
        int temp{};
        cin>>temp;
        a.push_back(temp);
    }

int temp(a[0]);
    for(int i=1; i<n;i++){
        
        temp=temp&a[i];
    }

    cout<<temp<<"\n";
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