#include <bits/stdc++.h>
using namespace std;
 
void solve() {
    int x{}, y{};
    string s;
    cin>>s;

    for(int i=0; i<s.length(); i++){
        if(s[i]=='0'){
            x++;
        }
        else{
            y++;
        }
    }

    if(x*y==0){
        cout<<s.length()<<"\n";
    }
    else if(x==y){
        cout<<0<<"\n";
    }
    else{
        int temp{};
        if(x<y){
            for(int i=0; i<s.length(); i++){
                if(s[i]=='1'){
                    temp++;
                }
                if(temp==x+1){
                    cout<<s.length()-i<<"\n";
                    break;
                }
            }
        }
        else{
            for(int i=0; i<s.length(); i++){
                if(s[i]=='0'){
                    temp++;
                }
                if(temp==y+1){
                    cout<<s.length()-i<<"\n";
                    break;
                }
            }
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