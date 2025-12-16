#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
#define lg2(x) (31-__builtin_clz(x))

vector<vector<vector<ull>>> ST;
vector<int> a;
vector<ll> qzh;
void build()
{
    int n=a.size()-1;
    ST.assign(n+1,vector<vector<ull>>(lg2(n)+1,vector<ull>(n)));
    for(int pos=1;pos<=n;++pos)
    {
        for(int len=1;len<=n-pos+1;++len)
        {
            ST[pos][0][len]=qzh[pos+len-1]-qzh[pos-1];
        }
        for(int i=1;i<=lg2(n-pos+1);++i)
        {
            ST[pos][i].assign(n-pos+2-(1<<(i-1)),0);
            for(int len=1;len+(1<<(i-1))<=n-pos+1;++len)
            {
                ST[pos][i][len]=max
                (
                    ST[pos][i-1][len],
                    ST[pos][i-1][(len+(1<<(i-1)))]
                );
            }
        }
    }
}

ll query(int pos,int l,int r)
{
    int k=lg2(r-l+1);
    cerr<<pos<<" "<<k<<" "<<r-(1<<k)+1<<"\n";
    cerr<<ST[pos][k].size()<<"\n";
    return max(ST[pos][k][l],ST[pos][k][r-(1<<k)+1]);
}

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin>>n;
    a.assign(n+1,0);
    qzh.assign(n+1,0);
    for(int i=1;i<=n;++i)
    {
        cin>>a[i];
        qzh[i]=qzh[i-1]+a[i];
    }
    build();
    int q;
    cin>>q;
    while(q--)
    {
        int L,R;
        cin>>L>>R;
        ull res=0;
        for(ull i=1;i<=n;++i)
        {
            res^=i*query(i,L,R);
        }
        cout<<res<<"\n";
    }
}