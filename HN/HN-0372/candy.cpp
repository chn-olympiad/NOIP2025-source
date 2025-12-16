#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    scanf("%lld%lld",&n,&m);
    long long a[n],b=m+1,ans=0;
    for(int i=0,j;i<n;i++)
        scanf("%lld%d",&a[i],&j),b=min(b,a[i]+j);
    sort(a,a+n),ans=m/b*2;
    for(int i=0;i<n&&m>=0;i++)
        m-=a[i],m>=0?ans=max(ans,m/b*2+i+1):-1;
    cout<<ans;
    return 0;
}