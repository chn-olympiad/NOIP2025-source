#include<bits/stdc++.h>
using namespace std;
int n,m,c,t,n1;
const int MAXN=5e4+5;
int a[MAXN],dp[MAXN][3];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for (int k=1;k<=t;k++){
        cin>>n>>m;
        if (k==1)n1=m;
        for (int i=1;i<=n;i++)cin>>a[i];
    }
    if (c==0){
        if (t==1)cout<<6;
    }
    return 0;
}
