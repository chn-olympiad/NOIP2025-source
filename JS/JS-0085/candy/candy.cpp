#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define cmin(a,b) a=min(a,b)
#define cmax(a,b) a=max(a,b)
#define pb push_back
#define ls p<<1
#define rs p<<1|1
#define lowbit(x) ((x)&(-x))
#define rst(a,x) memse(a,x,sizeof(a))
#define btp __builtin_popcout

using namespace std;

const int N(1e5+5);

int n,m,mn=inf,A[N],B[N];

signed main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>A[i]>>B[i],cmin(mn,A[i]+B[i]);
    sort(A+1,A+n+1);
    int ans=m/mn*2;
    for(int i=1,s=0;i<=n;i++) s+=A[i],cmax(ans,(m-s)/mn*2+i);
    cout<<ans;
    return 0;
}