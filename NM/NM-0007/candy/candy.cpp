#include<bits/stdc++.h>
using namespace std;
long long n,m,x[500050],y[500050],ans,sum,mi = 1e15,pos,minn = 1e15,ma = -1;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i  =1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]+y[i]<mi){
            mi = x[i]+y[i];
            pos = i;
        }
        else if(x[i]+y[i] == mi){
            if(x[i]<x[pos])pos = i;
        }
    }
    for(int i  = 1;i<=n;i++){
        if(i == pos)continue;
        if(x[i]*2<=mi){
            ans++;
            sum+=x[i];
            ma = max(ma,x[i]);
            minn = min(minn,y[i]);
        }
        else minn = min(minn,x[i]);
    }
    long long t = (m-sum)/mi;
    ans+=t*2;
    minn = min(minn,x[pos]);
    sum+=t*mi;
    if(sum+minn<=m)ans++,ma = max(ma,minn),sum+=minn;
    if(sum-ma+mi<=m)ans++;
    cout<<ans;
    return 0;
}
