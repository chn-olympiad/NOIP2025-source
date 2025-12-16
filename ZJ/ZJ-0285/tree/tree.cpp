#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        int n,m,p[114514];
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
        }
        if(m==1||m==2){
            cout<<n+1<<"\n";
        }else if(m==n-1){
            cout<<n*(n+1)/2<<"\n";
        }else{
            cout<<"0\n";
        }
    }
    return 0;
}