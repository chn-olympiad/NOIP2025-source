#include<bits/stdc++.h>
#define pb emplace_back
#define ll long long
#define all(x) x.begin(),x.end()
#define sz(x) ((int)x.size())
using namespace std;
const int N=5e4+10;
const ll inf=1e18;
int n,q;
ll a[N],st1[N][21],st2[N][21];
int lg[N];
void init(int n)
{
    for(int i=1;i<=n;i++) a[i]+=a[i-1],st1[i][0]=st2[i][0]=a[i];
    for(int i=1;i<=20;i++)
    {
        for(int j=0;j+(1<<i)-1<=n;j++)
        {
            st1[j][i]=min(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
            st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
        }
    }
}
inline ll query1(int l,int r)
{
    if(l>r) return inf;
    int len=lg[r-l+1];
    return min(st1[l][len],st1[r-(1<<len)+1][len]);
}
inline ll query2(int l,int r)
{
    if(l>r) return -inf;
    int len=lg[r-l+1];
    return max(st2[l][len],st2[r-(1<<len)+1][len]);
}
ll ans[N];
void solve(int l,int r,int L,int R)
{
    if(r-l+1<L) return;
    int mid=l+r>>1;
    int ql=max(l,mid+2-R),qr=min(mid,r-L+1);
    //clog<<l<<' '<<r<<' '<<ql<<' '<<qr<<endl;
    ll mx=-inf;
    for(int i=ql;i<=mid;i++) 
    {
        mx=max(mx,query2(max(mid+1,i+L-1),min(r,i+R-1))-a[i-1]);
        ans[i]=max(ans[i],mx);
    }
    mx=-inf;
    ql=max(mid+1,l+L-1),qr=min(r,mid+R-1);
    //clog<<l<<' '<<r<<' '<<ql<<' '<<qr<<endl;
    for(int i=qr;i>=mid+1;i--) 
    {
        mx=max(mx,a[i]-query1(max(l-1,i-R),min(mid-1,i-L)));
        ans[i]=max(ans[i],mx);
    }
    solve(l,mid,L,R),solve(mid+1,r,L,R);
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) lg[i]=__lg(i);
    init(n);
    cin>>q;
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        memset(ans,-0x3f,sizeof(ans));
        if(l==1)
        {
            for(int i=1;i<=n;i++) ans[i]=a[i]-a[i-1];
            l++;
        }
        if(l<=r) solve(1,n,l,r);
        unsigned ll s=0;
        for(unsigned ll i=1;i<=n;i++) s^=i*ans[i];
        cout<<s<<"\n";
    }
    return 0;
}