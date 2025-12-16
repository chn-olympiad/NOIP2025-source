#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int maxn=50005;
const ll inf=0x3f3f3f3f3f3f3f3f;
int n,p[maxn],q,lo2[maxn];
ll pre[maxn],mn[20][maxn],mx[20][maxn];
ll yc[20][20][maxn],yl[maxn];
pair<int,ll> st[maxn];
ll qmin(int l,int r){
    if(r<=0)return 0;
    l=max(1,l);r=min(n,r);
    int tmp=lo2[r-l+1];
    return min(mn[tmp][l],mn[tmp][r-(1<<tmp)+1]);
}
ll qmax(int l,int r){
    l=max(1,l);r=min(n,r);
    int tmp=lo2[r-l+1];
    return max(mx[tmp][l],mx[tmp][r-(1<<tmp)+1]);
}
void solve(int l,int r,ll* xc){
    int L=1,R=0;
    for(int i=1;i<=n;++i){
        if(i<=n-l+1){
            ll x=qmax(i+l-1,i+r-1)-pre[i-1];
            while(L<=R&&st[R].second<=x)R--;
            st[++R]=make_pair(i,x);
        }
        if(st[L].first<i-l+1)L++;
        xc[i]=max(xc[i],st[L].second);
    }
    L=1,R=0;
    for(int i=n;i>=1;--i){
        if(i>=l){
            ll x=pre[i]-qmin(i-r,i-l);
            if(i-r<=0)x=max(x,pre[i]);
            while(L<=R&&st[R].second<=x)R--;
            st[++R]=make_pair(i,x);
        }
        if(st[L].first>i+l-1)L++;
        xc[i]=max(xc[i],st[L].second);
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>p[i];
        pre[i]=pre[i-1]+p[i];
        mn[0][i]=mx[0][i]=pre[i];
    }
    for(int j=1;j<20;++j)for(int i=1;i<=n-(1<<j)+1;++i){
        mn[j][i]=min(mn[j-1][i],mn[j-1][i+(1<<j-1)]);
        mx[j][i]=max(mx[j-1][i],mx[j-1][i+(1<<j-1)]);
    }
    for(int j=0;(1<<j)<=n;++j){
        for(int i=(1<<j);i<=min(n,(1<<j+1)-1);++i){
            lo2[i]=j;
        }
    }
    int m=lo2[n];
    for(int i=0;i<=m;++i){
        for(int j=1;j<=n;++j)yc[i][i][j]=-inf;
        solve((1<<i),min(n,(1<<i+1)-1),yc[i][i]);
    }
    for(int i=0;i<=m;++i)for(int j=i+1;j<=m;++j){
        for(int u=1;u<=n;++u){
            yc[i][j][u]=max(yc[i][j-1][u],yc[j][j][u]);
        }
    }
    cin>>q;
    while(q--){
        int l,r;cin>>l>>r;
        for(int i=1;i<=n;++i){
            if(lo2[l]+1<lo2[r])yl[i]=yc[lo2[l]+1][lo2[r]-1][i];
            else yl[i]=-inf;
        }
        if(lo2[l]==lo2[r])solve(l,r,yl);
        else{
            solve(l,min(n,(1<<lo2[l]+1)-1),yl);
            solve((1<<lo2[r]),r,yl);
        }
        ull ans=0;
        for(int i=1;i<=n;++i){
            ans^=((ull)i*(ull)yl[i]);
        }
        cout<<ans<<'\n';
    }
    return 0;
}