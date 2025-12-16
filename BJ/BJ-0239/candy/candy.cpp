#include<bits/stdc++.h>
using namespace std;
long long n,m,minid=1,ans,x[100005],y[100005],minx;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int b=1;b<=n;b++){
        cin>>x[b]>>y[b];
        if(x[b]+y[b]<x[minid]+y[minid] || x[b]+y[b]==x[minid]+y[minid] && x[b]<x[minid])minid=b;
    }
    minx=x[minid];
    x[minid]=0;
    sort(x+1,x+1+n);
    for(int b=1;b<=n;b++){
        if(x[b]>m)break;
        m=m-x[b];
        long long sum=m/(minx+y[minid])*2+b-1;
        if(minx<=m%(minx+y[minid]))sum++;
        ans=max(ans,sum);
    }
    cout<<ans;
    return 0;
}