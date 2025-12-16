#include<bits/stdc++.h>

#define lowbit(x) ((x)&-(x))
#define ls(x) ((x)<<1)
#define rs(x) (((x)<<1)+1)
#define int long long
#define MORE_TEST
// #define TEST_ex
using namespace std;
using ll=long long;
const int mod=998244353,ex_NUM=1;
const string FILE_NAME="sale";

int power(int x,int y)
{
    int res=1;
    while (y)
    {
        if (y&1)
            res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}

void solve_1()
{
    int n,m;
    cin>>n>>m;

    vector<int> a(n+1);
    for (int i=1;i<=n;i++)
        cin>>a[i];

    vector<int> rk(n+1),val(n+1);
    iota(rk.begin(),rk.end(),0);
    int ans=0;
    auto dfs=[&](auto &&self,int x)->void
    {
        if (x==n+1)
        {
            bool ok=false;
            sort(rk.begin()+1,rk.end(),
            [&](const int &u,const int &v){
                if (a[u]*val[v]!=a[v]*val[u])
                    return a[u]*val[v]>a[v]*val[u];
                if (a[u]!=a[v])
                    return a[u]>a[v];
                return u<v;
            });
            stack<int,vector<int>> q1,q2,s1,s2;
            for (int i=n;i>=1;i--)
            {
                int v=rk[i];
                (val[i]==1?s1:s2).push(a[v]);
            }
            int tmp=m,prev=0;
            for (int i=1;i<=n;i++)
            {
                int v=rk[i];
                if (val[v]==2&&m>=2)
                {
                    q2.push(a[v]);
                    m-=2;
                }
                else if (val[v]==2&&!prev)
                {
                    prev=i;
                    if (m==1&&!q1.empty()&&q1.top()<a[v])
                    {
                        ok=true;
                        ans++;
                        break;
                    }
                    if (m==1&&i<n&&val[rk[i+1]]==1&&!q1.empty()&&q1.top()+a[rk[i+1]]<a[v])
                    {
                        ok=true;
                        ans++;
                        break;
                    }
                }
                else if (m)
                {
                    q1.push(a[v]);
                    m--;
                }
                else 
                    prev=i;
            }
            m=tmp;
            return ;
        }
        val[x]=1;
        self(self,x+1);
        val[x]=2;
        self(self,x+1);
    };
    dfs(dfs,1);
    cout<<power(2,n)-ans;
}

void solve()
{

}

signed main()
{
    cin.tie(nullptr);
    ios::sync_with_stdio(false);

    #ifndef LOCAL
        freopen((FILE_NAME+".in").c_str(),"r",stdin);
        freopen((FILE_NAME+".out").c_str(),"w",stdout);
    #endif

    #ifdef TEST_ex
        freopen((FILE_NAME+to_string(ex_NUM)+".in").c_str(),"r",stdin);
        freopen((FILE_NAME+to_string(ex_NUM)+".out").c_str(),"w",stdout);
    #endif

    auto beg=chrono::high_resolution_clock::now();

    int TEST_NUM,T=1;
    cin>>TEST_NUM;

    #ifdef MORE_TEST
        cin>>T;
    #endif

    while (T--)
    {
        if (TEST_NUM<=5)
            solve_1();
        else
            solve();
        if (T)
            cout<<'\n';
    }

    auto edn=chrono::high_resolution_clock::now();
    auto dur=edn-beg;
    cerr<<"Time Used : "<<dur.count()/1000000<<"ms\n";

    return 0;
}