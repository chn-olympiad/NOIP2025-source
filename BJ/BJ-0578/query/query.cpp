#include<iostream>
using namespace std;
const int maxn=1010000;
int n,fa[maxn],a[maxn],sz[maxn],mx,ans;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>n;
    for(int i=2;i<=n;i++)cin>>fa[i],sz[fa[i]]++;
    for(int i=2;i<=n;i++)if(fa[i]==1)ans+=sz[i]+2,mx=max(mx,sz[i]+1);
    cout<<ans+mx<<"\n";
    return 0;
}