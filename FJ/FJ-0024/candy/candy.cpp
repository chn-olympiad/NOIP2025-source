#include<bits/stdc++.h>
#define LL long long
#define fr(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout);
using namespace std;
const int N=1e6+5;
int T,n;LL m,a[N],A=1e18,B=1e18,ans;
int main()
{
    fr(candy)
    cin.tie(0)->sync_with_stdio(0);cin>>n>>m;
    for(int i=1,x,y;i<=n;i++) cin>>x>>y,a[i]=x,B=min(B,(LL)x+y);
    sort(a+1,a+1+n);LL s=0;
    for(int i=0;i<=n&&s<=m;i++){
        s+=a[i];
        ans=max(ans,i+(m-s)/B*2);
    }
    return cout<<ans,0;
}