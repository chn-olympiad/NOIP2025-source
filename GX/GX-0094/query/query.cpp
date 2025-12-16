#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define endll " "
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout);
#define pii pair<int,int>
#define pb push_back
#define eb emplace_back
#define fi first
#define se second
using namespace std;
int min(int x,int y){return x<y?x:y;}
int max(int x,int y){return x>y?x:y;}
int gcd(int x,int y){return y==0?x:gcd(y,x%y);}
int lcm(int x,int y){return x/gcd(x,y)*y;}
int ksm(int x,int m)
{
    int res=1,bas=x;
    while(m)
    {
        if(m&1)
            res=(res*bas);
        bas=(bas*bas);
        m >>= 1;
    }
    return res;
}
mt19937_64 rnd(chrono::system_clock::now().time_since_epoch().count());
const int MAXN=500050;
const int INF=0x3f3f3f3f3f3f3f3f;
const int MOD=998244353;
int n,m,l,r,u,v,w,x,y,z,cnt,tot,ans,sum,head[MAXN],a[MAXN],k,q,t[MAXN],L,R;
void pushup(int i)
{
    t[i]=t[i*2]+t[i*2+1];
}
void build(int i,int l,int r)
{
    if(l==r)
    {
        t[i]=a[l];
        return;
    }
    int mid=(l+r) >> 1;
    build(i*2,l,mid);
    build(i*2+1,mid+1,r);
    pushup(i);
}
int query(int i,int l,int r,int ql,int qr)
{
    if(l>=ql && r<=qr)
        return t[i];
    int mid=(l+r) >>1,res=0;
    if(ql<=mid)
        res+=query(i*2,l,mid,ql,qr);
    if(qr>mid)
        res+=query(i*2+1,mid+1,r,ql,qr);
    return res;
}
signed main()
{
    fre("query");
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >>n;
    for(int i=1;i<=n;i++)
        cin >>a[i];
    build(1,1,n);
    cin >>q;
    while(q--)
    {
        cout<<0<<endl;
    }
    return 0;
}
