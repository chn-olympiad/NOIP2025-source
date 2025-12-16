#include<bits/stdc++.h>
using namespace std;
long long x[100005],y[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long i,n,m,t=1000000007,ans=0;
    cin>>n>>m;
    for(i=0;i<n;i++){
        cin>>x[i]>>y[i];
        if(t>x[i]+y[i])t=x[i]+y[i];
    }
    sort(x,x+n);
    if(m<x[0]){
        cout<<0;
        return 0;
    }
    for(i=0;i<n-1&&x[i]<=t/2;i++){
        if(m>x[i]){
            m-=x[i];
            ans++;
        }
        else break;
    }
    cout<<max(ans+m/t*2,ans-1+(m+x[i])/t*2);
    return 0;
}
