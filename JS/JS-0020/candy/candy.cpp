#include<bits/stdc++.h>
using namespace std;
#define fr first
#define sc second
#define P pair<int,int>
#define pb push_back
#define lowbit(x) (x&(-x))
typedef long long ll;
ll a[100005],pre[100005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;ll m;cin>>n>>m;
    ll mn=2e9+10;
    for(int i=0;i<n;i++){
        ll x,y;cin>>x>>y;
        mn=min(mn,x+y);
        a[i]=x;
    }
    sort(a,a+n);
    for(int i=0;i<n;i++) pre[i+1]=pre[i]+a[i];
    ll ans=0;
    for(int i=0;i<=n;i++){
        if(pre[i]>m) continue;
        ll now=i+((m-pre[i])/mn)*2;
        ans=max(ans,now);
    }
    cout<<ans<<endl;
    return 0;
}