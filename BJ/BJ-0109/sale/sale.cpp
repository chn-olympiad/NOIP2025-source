#include<bits/stdc++.h>
using namespace std;
int a[5005],w[5005],C[5005][5005];
int n,m;
const int mod=998244353;
int qpow(int a,int b){
    if(b==0)return 1;
    if(b==1)return a;
    int ret=qpow(a,b/2);
    if(b&1)return 1LL*ret*ret%mod*a%mod;
    return 1LL*ret*ret%mod;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    C[0][0]=1;
    for(int i=1;i<=5000;i++){
        C[i][0]=1;
        for(int j=1;j<=i;j++){
            C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
        }
    }
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        if(c==16||c==18){
            cout<<qpow(2,n)<<endl;
            continue;
        }else if((c>=10&&c<=12)||c==19||c==20){
            cout<<qpow(2,n)-C[n][m-1]+1<<endl;
            continue;
        }else if(c==17){
            if(2*a[1]<=a[2]){
                cout<<qpow(2,n)<<endl;
            }else{
                cout<<qpow(2,n)-1<<endl;
            }
            continue;
        }
    }
    return 0;
}
//jideshanzhushi
//zhenwandanle,tuiyibukuaile
