#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int n{}, same{1}, temp{1}, count{};
    cin>>n;
    vector<int> a;

    for(int i=0;i<n;i++){
        int temp{};
        cin>>temp;
        a.push_back(temp);
    }

    sort(a.begin(), a.end());

    if(n>1){ 
        for(int i=1;i<n;i++){

        if(a[i]==a[i-1]){
            temp++;
        }
        else{
            same=max(same,temp);
            temp=1;
        }
    }
    same=max(same,temp);
    }


    int p{n/2};
    if(n%2!=0){
        p=(n+1)/2;
    }

    if(same==n){
        cout<<0<<"\n";
    }
    else if(same>=p){
        cout<<n-same+1<<"\n";
    }
    else{
        while(same<n){
            count=count+same+1;
            same=same*2;
        }
        cout<<count+n-same<<"\n";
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