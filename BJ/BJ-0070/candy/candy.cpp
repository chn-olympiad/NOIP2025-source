#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100005],y[100005],z[100005],minn=2147483646,ans,ans2,maxn,l,lm,xb;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        z[i]=x[i]+y[i];
        if(z[i]<minn){
            minn=z[i];
            l=i;
        }
        else if(z[i]==minn&&x[i]<x[l]){
            minn=z[i];
            l=i;
        }
        xb=x[l];
    }
    x[l]=2147483646;
    sort(x+1,x+n+1);
    for(int i=1;i<n;i++){
        x[i]+=x[i-1];
    }
    for(int i=0;i<n;i++){
        ans2=0;
        lm=m;
        if(lm<x[i]){
            continue;
        }
        lm-=x[i];
        ans2+=i;
        ans=lm/minn;
        ans*=2;
        lm%=minn;
        if(lm>=xb){
            ans++;
        }
        maxn=max(maxn,ans+ans2);
    }
    cout<<maxn;
    return 0;
}
