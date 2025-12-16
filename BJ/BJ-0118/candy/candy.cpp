#include<bits/stdc++.h>
using namespace std;
long long a[100010],b,mn=9e18,n,m,ans=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(long long i=1;i<=n;i++){
        cin>>a[i]>>b;
        if(a[i]+b<mn) mn=a[i]+b;
    }
    sort(a+1,a+n+1);
    ans=2*(long long)(m/mn);
    for(long long i=1;i<=n;i++){
        m-=a[i];
        if(m<0) break;
        ans=max(ans,2*(long long)(m/mn)+i);
    }
    cout<<ans<<endl;
    return 0;
}
