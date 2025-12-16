#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
#define all(x) (x).begin(),(x).end()
template<typename T,typename N>
void dmin(T&x,const N&y)
{
    if(x>y)
        x=y;
}
template<typename T,typename N>
void dmax(T&x,const N&y)
{
    if(x<y)
        x=y;
}
#define int long long
constexpr int mod=998244353,N=5000;
int C[N+10][N+10];
void solve()
{
    int n,m;
    cin>>n>>m;
    vector<int>a(n);
    for(auto&x:a)
        cin>>x,x*=2;
//    sort(all(a),greater<int>());
    int ans=0;
    for(int S=0;S<1<<n;++S)
    {
        int tmp=m,lstb=-1;
        vector<int>b;
        vector<int>p(n);
        iota(all(p),0);
        sort(all(p),[&](int i,int j)
             {
                 return make_pair(S>>i&1?a[i]:a[i]>>1,a[i])>make_pair(S>>j&1?a[j]:a[j]>>1,a[j]);
             });
        vector<int>w(n);
        int res=0;
        for(int i:p)
        {
            if(S>>i&1)
            {
                if(tmp)
                    --tmp,b.push_back(a[i]),res+=a[i];
            }
            else
                if(tmp>1)
                    ----tmp,res+=a[i];
                else if(lstb<0)
                    lstb=a[i];
            w[i]=S>>i&1?1:2;
//            cerr<<a[i]<<' '<<w[i]<<endl;
        }
//        int rl=0;
//        for(int T=0;T<1<<n;++T)
//        {
//            int cnt=0,tmp=m;
//            for(int i=0;i<n;++i)
//                if(T>>i&1)
//                    if(S>>i&1)
//                        --tmp,cnt+=a[i];
//                    else
//                        ----tmp,cnt+=a[i];
//            if(tmp>=0)
//                dmax(rl,cnt);
//        }
//        cerr<<res<<' '<<rl<<' '<<m<<endl;
//        for(auto x:w)
//            cerr<<x;
//        cerr<<endl;
//        for(auto x:b)
//            cerr<<x<<' ';
//        cerr<<endl;
//        cerr<<lstb<<' ';
//        for(auto x:b)
//            cerr<<x<<' ';
//        cerr<<endl;
//        cerr<<endl;
        if(!(tmp==0&&b.size()>1&&lstb>b.back()+b[b.size()-2]||b.size()>=1&&tmp&&lstb>b.back()))
            ++ans;//,assert(rl==res);//,cerr<<" OK "<<lstb;
//        else
//            assert(rl!=res);
//        cerr<<endl;
//        cerr<<endl<<endl;
    }
    cout<<ans<<endl;
}
void solveA()
{
    int n,m;
    cin>>n>>m;
    vector<int>a(n);
    for(auto&x:a)
        cin>>x,x*=2;
    int ans=1;
    while(n--)
        ans=(ans<<1)%mod;
    cout<<ans<<endl;
}
void solveB()
{
    int n,m;
    cin>>n>>m;
    vector<int>a(n+10);
    for(int i=1;i<=n;++i)
        cin>>a[i];
    sort(a.begin()+1,a.begin()+n+1);
    int ans=1;
    for(int i=0;i<n;++i)
        ans=(ans<<1)%mod;
    for(int i=1;i<n;++i)
    {
        if(i<=m-1)
        {
            ans-=C[i-1][m-1-i];
            ans%=mod;
        }
    }
    (ans+=mod)%=mod;
    cout<<ans<<endl;
}
signed main()
{
    for(int i=0;i<=N;++i)
        C[i][0]=1;
    for(int i=1;i<=N;++i)
        for(int j=1;j<=N;++j)
        {
//            C[i][
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
            if(C[i][j]>=mod)
                C[i][j]-=mod;
        }
//    return 0;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t=1;
    cin>>c>>t;
    if(c==18)
        while(t--)
            solveA();
    else if(10<=c&&c<=12||19<=c&&c<=20)
        while(t--)
            solveB();
    else
        while(t--)
            solve();
    return 0;
}
