#include<bits/stdc++.h>
using namespace std;
long long p,n,m,f,g;
long long x[100005];long long y[100005];
//long long dp[100005][];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    p=0;
    for(int i=1;i<=n;i++){
        cin>>f>>g;
        if(f==g)p=1;
        x[i]=f;
        y[i]=g;
    }
    if(p==1){
        sort(x+1,x+1+n);
        cout<<m/x[1];
        return 0;
    }
    return 0;
}
