#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
int n,m,c,t;
int a[5010];
bool bj=1;
long long ans=1;
bool cmp(int x,int y){
return x>=y;
}
int main(){
freopen("sale.in,","r",stdin);
freopen("sale.out","w",stdout);
cin>>c>>t;
while(t--){
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    if(a[i]!=a[i-1] && i!=0)//is not B
    {
        bj=0;
    }
    }
    if(bj)
    {//B
        if(n>=m){
            for(int i=1;i<=n-m;i++){
                ans=ans*2%mod;
            }
        }else
        {
            for(int i=1;i<=m-n;i++){
                ans=ans*2%mod;
            }
        }
    }
    else{//process m=2
    //sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n-2;i++){
        ans=ans*2%mod;
    }
    }
}
cout<<ans;
return 0;
}
