#include <bits/stdc++.h>
using namespace std;

mt19937 rnd(time(0));
int main(){
    freopen("tree.in","w",stdout);
    int T=5,n=360;
    cout<<T<<'\n';
    while(T--){
        cout<<n<<' '<<n-1<<'\n';
            for(int i=2;i<=n;i++) cout<<i/2<<' ';
            cout<<'\n';
        // if(T&1){
        //     for(int i=2;i<=n;i++) cout<<i-1<<' ';
        //     cout<<'\n';
        // }else{
        //     for(int i=1;i<n;i++) cout<<rnd()%i+1<<' ';
        //     cout<<'\n';
        // }
    }

}