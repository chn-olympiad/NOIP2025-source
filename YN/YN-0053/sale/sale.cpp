#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N=5e4+5,mod=998244353;
int C,T,n,m;
int a[N];
int qp(int x,int y){
    if(y==0) return 1;
    else if(y==1) return x%mod;
    else{
        if(y%2==0){
            int temp=y/2;
            return qp(x,temp)*qp(x,temp)%mod;
        }else{
            int temp=(y+1)/2;
            return qp(x,temp)*qp(x,temp)/x%mod;
        }
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>m;
        int ans=0;
        memset(a,0,sizeof a);
        bool vis=true;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=a[i+1] && i+1<=n){
                vis=false;
            }
        }
        if(vis==true){
            cout<<qp(2,n)%mod<<endl;
        }
    }
    return 0;
}
