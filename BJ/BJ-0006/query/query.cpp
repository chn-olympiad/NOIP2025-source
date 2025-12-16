#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll inf=1e10;
const int N=50001;
int n,Q;
ll a[N];
ll ans[N];
ll s[N];
int q[N],hd,tl;
void solve(int x){
    for(int i=1;i<=n-x+1;i++)s[i]=a[i+x-1]-a[i-1];
    hd=1,tl=0;
    for(int i=1;i<=n;i++){
        while(hd<=tl&&q[hd]<=i-x)hd++;
        if(i<=n-x+1){
            while(hd<=tl&&s[q[tl]]<=s[i])tl--;
            q[++tl]=i;
        }
        ans[i]=max(ans[i],s[q[hd]]);
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
    cin>>Q;
    while(Q--){
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++)ans[i]=-inf;
        for(int i=l;i<=r;i++)solve(i);
        ull res=0;
        for(int i=1;i<=n;i++)res^=(ull)(ans[i])*i;
        cout<<res<<'\n';
    }
    return 0;
}
