#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7,inf=2e9+7;
int n,y,rest;
long long res,m,z=inf,x[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y;
        z=min(z,x[i]+y);
    }
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++)x[i]+=x[i-1];
    for(int i=0;i<=n;i++){
        if(x[i]>m)break;
        res=max(res,(m-x[i])/z*2+i);
    }
    cout<<res;
    return 0;
}