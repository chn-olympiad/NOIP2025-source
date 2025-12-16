#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,a[N],b[N],ans,p;
bool cmp(int x,int y){return x<y;}
signed main(){
    ios::sync_with_stdio(false);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i]>>b[i],b[i]+=a[i];
    sort(a+1,a+1+n,cmp),sort(b+1,b+1+n,cmp);
    for(int i=1;i<=n;i++)a[i]+=a[i-1];
    for(int i=0;i<=n;i++)ans=max(ans,i+(m-a[i])/b[1]*2ll);
    cout<<ans<<endl;
    return 0;
}