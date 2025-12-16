#include<bits/stdc++.h>
using namespace std;
int x[100005],y[100005];
int n,m;
int a[100005];
int b[100005];
int ans,cost;
bool cmp1(int c,int d){
    return x[c]+y[c]<x[d]+y[d];
}
bool cmp2(int c,int d){
    return x[c]<x[d];
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        a[i]=b[i]=i;
    }
    sort(a+1,a+n+1,cmp1);
    sort(b+1,b+n+1,cmp2);
    ans=((m-cost)/(x[a[1]]+y[a[1]]))*2;
    for(int i=1;i<=n;i++)
    for(int i=1;(cost+=x[b[i]])<=m&&i<=n;i++){
        //cout<<cost<<endl;
        ans=max(ans, i+((m-cost)/(x[a[1]]+y[a[1]]))*2);
    }
    cout<<ans<<endl;
    return 0;
}
