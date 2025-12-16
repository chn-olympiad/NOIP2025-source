#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    cin.tie(0);
    ios::sync_with_stdio(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c==18){
        //type A
        for(int i=0;i<t;i++){
            int n,m,tmp,ans=1;
            cin>>n>>m;
            for(int j=0;j<n;j++){
                cin>>tmp;
                ans*=2;
                ans%=998244353;
            }
            cout<<ans<<endl;
        }
    }
    if(c==7||c==8||c==9||c==14||c==15){
        //m=2
    }
    if(c==10||c==11||c==12||c==19||c==20){
        //type B
        for(int i=0;i<t;i++){
            int n,m,tmp,ans=1;
            cin>>n>>m;
            for(int j=0;j<n;j++){
                cin>>tmp;
                ans*=2;
                ans%=998244353;
            }
            cout<<ans<<endl;
        }
    }
}

