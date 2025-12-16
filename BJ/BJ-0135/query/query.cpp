#include <bits/stdc++.h>

using namespace std;
#define int long long
#define ull unsigned long long
const int maxn=5e4+10;
int n,Q;
int a[maxn];
vector<int> add[maxn],del[maxn];
struct solbr
{

    int q[maxn],l,r;
    int sum[maxn];
    void sol()
    {
        int x,y;
        for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
        while(Q--)
        {
            cin>>x>>y;
            for(int j=1;j<=n+1;j++) add[j].clear(),del[j].clear();
            for(int i=x;i<=y;i++)
            {
                l=1,r=0;

                for(int j=1;j+i-1<=n;j++)
                {
                    add[j].push_back(sum[j+i-1]-sum[j-1]);
                    del[j+i].push_back(sum[j+i-1]-sum[j-1]);
                }
            }
            //cout<<"test"<<endl;
            multiset<int> s;
            ull ans=0;
            for(int i=1;i<=n;i++)
            {
                for(int x:add[i]) s.insert(x);
                for(int x:del[i]) s.erase(s.lower_bound(x));
                //for(auto x:s) cout<<x<<" ";
                //cout<<endl;
                auto it=s.end();
                it--;
                //cout<<*it<<" ";
                ans^=1ull*i*(*it);
            }
            //cout<<endl;
            cout<<ans<<endl;
        }
    }
}tbr;
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>Q;
    if(n<=3000)
    {
        tbr.sol();
        return 0;
    }
    return 0;
}
