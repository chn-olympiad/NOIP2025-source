#include<bits/stdc++.h>
#define N 10005
#define K 15
#define Q 1035
#define ll long long
#define ull unsigned long long
#define mod 
using namespace std;

struct stb{
    vector<ll>st[K];
    void init(vector<ll>&vec)
    {
        int n=vec.size(),k=__lg(n);
        for(int i=0;i<n;i++) st[0].push_back(vec[i]);
        for(int j=1;j<=k;j++)
        {
            for(int i=0;i+(1<<j)-1<n;i++)
            {
                st[j].push_back(max(st[j-1][i],st[j-1][i+(1<<j-1)]));
            }
        }
    }

    ll qry(int l,int r)
    {
        int p=__lg(r-l+1);
        return max(st[p][l],st[p][r-(1<<p)+1]);
    }
}st[N];
vector<ll>vec[N];
int n,q,a[N];
ll sum[N];

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    for(int len=1;len<=n;len++)
    {
        for(int i=1;i+len-1<=n;i++)
        {
            // cerr<<"["<<i<<','<<i+len-1<<"] "<<sum[i+len-1]-sum[i-1]<<'\n';
            vec[len].push_back(sum[i+len-1]-sum[i-1]);
        }
        st[len].init(vec[len]);
    }
    cin>>q;
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        ull ans=0;
        for(int i=1;i<=n;i++)
        {
            ll cur=-1e18;
            for(int len=l;len<=r;len++)
            {
                cur=max(cur,st[len].qry(max(0,i-len),min(n-len,i-1)));
                // cerr<<max(0,i-len)<<','<<min(n-len,i-1)<<'\n';
                // cerr<<cur<<',';
            }
            // cerr<<cur<<',';
            ans^=1ull*cur*i;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
// Code by Jorisy. GL & HF.