#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,a[N],b[N];
int read(){
    int x=0;char c=getchar();
    while(c<'0'||c>'9')c=getchar();
    while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
    return x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();m=read();
    int mi=2e10;
    for(int i=1;i<=n;i++){
        a[i]=read();
        b[i]=read();
        mi=min(mi,a[i]+b[i]);
    }
    sort(a+1,a+1+n);
    int ans=m/mi*2,sum=0;
    for(int i=1;i<=n;i++){
        sum+=a[i];
        if(sum>m)continue;
        ans=max(ans,i+(m-sum)/mi*2);
    }
    cout<<ans;
    return 0;
}
