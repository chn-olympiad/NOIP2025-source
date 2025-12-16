#include<bits/stdc++.h>
#define int ll
using namespace std;

#define file(a) freopen(#a".in","r",stdin),freopen(#a".out","w",stdout)
#define pb push_back
#define eb emplace_back
#define mkp make_pair
#define fi first
#define se second
#define all(a) (a).begin(),(a).end()

using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
using vi=vector<int>;
using i128=__int128;
using vpi=vector<pii>;

template<typename A,typename B>
bool chkmin(A&x,const B&y){return y<x?(x=y,1):0;}
template<typename A,typename B>
bool chkmax(A&x,const B&y){return x<y?(x=y,1):0;}

constexpr int inf=1e18;

int ans[1025][50005];
int tmp[50005];
int a[50005],s[50005];
int st1[18][50005],st2[18][50005];
int lg[50005];
int L[50005],R[50005];
int n,q;

int query1(int l,int r){
    if(r<l)return inf;
    int tmp=lg[r-l+1];
    return min(st1[tmp][l],st1[tmp][r-(1<<tmp)+1]);
}
int query2(int l,int r){
    if(r<l)return -inf;
    int tmp=lg[r-l+1];
    return max(st2[tmp][l],st2[tmp][r-(1<<tmp)+1]);
}

void cdx(int l,int r){
    if(l==r){
        for(int i=1;i<=q;i++)if(L[i]==1)chkmax(ans[i][l],a[l]);
        return;
    }
    int mid=(l+r)>>1;
    for(int j=1;j<=q;j++)if(L[j]<=r-l+1){
        int r2=min(r,mid+R[j]+3);
        for(int i=mid+1;i<=r2;i++)tmp[i]=s[i]-query1(max(l,i-R[j]+1)-1,min(i-L[j]+1,mid)-1);
        for(int i=r2-1;i>mid;i--)chkmax(tmp[i],tmp[i+1]);
        int l2=max(l,mid-R[j]-3);
        for(int i=l2;i<=mid;i++)tmp[i]=query2(max(mid+1,i+L[j]-1),min(r,i+R[j]-1))-s[i-1];
        for(int i=l2+1;i<=mid;i++)chkmax(tmp[i],tmp[i-1]);
        for(int i=l2;i<=r2;i++)chkmax(ans[j][i],tmp[i]);
    }
    cdx(l,mid),cdx(mid+1,r);
}

void solve(){
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=0;i<=n;i++)st1[0][i]=st2[0][i]=s[i];
    for(int i=2;i<=n+1;i++)lg[i]=lg[i/2]+1;
    for(int j=1;j<18;j++)for(int i=0;i+(1<<j)-1<=n;i++)st1[j][i]=min(st1[j-1][i],st1[j-1][i+(1<<(j-1))]),st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
    cin>>q;
    for(int i=1;i<=q;i++)cin>>L[i]>>R[i];
    for(int i=1;i<=q;i++)for(int j=1;j<=n;j++)ans[i][j]=-inf;
    cdx(1,n);
    for(int i=1;i<=q;i++){
        ull res=0;
        // for(int j=1;j<=n;j++)cout<<ans[i][j]<<' ';
        // cout<<'\n';
        for(int j=1;j<=n;j++)res^=j*(ull)ans[i][j];
        cout<<res<<'\n';
    }
}

signed main(){
    file(query);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int T=1;
    // cin>>T;
    while(T--)solve();
    return 0;
}