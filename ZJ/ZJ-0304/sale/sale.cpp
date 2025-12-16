#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int mod=998244353,maxn=5e4+10;
using db=double;
int a[maxn];

int n,m;
int quick_pow(int a,int b)
{
    int res=1;
    while(b)
    {
        if(b&1)
        {
            res*=a;
            res%=mod;
        }
        a*=a;
        a%=mod;
        b>>=1;
    }
    return res;
}
struct goods
{
    int yuan,xian,id;
    goods()=default;
    goods(int y,int x,int i):yuan(y),xian(x),id(i){}
    bool operator<(const goods&o)const
    {
        return yuan*o.xian!=o.yuan*xian?yuan*o.xian>o.yuan*xian:yuan!=o.yuan?yuan>o.yuan:id<o.id;
    }
};
void sub1()
{
    int ans=0,mx=0;
    for(int o=0;o<=(1<<n)-1;++o)
    {
        vector<goods>k(n+1);
        int nowcost=0,tmp=0;
        for(int i=1;i<=n;++i)
        {
            k[i].id=i;
            k[i].yuan=a[i];
            if((o>>(i-1))&1)
            {
                k[i].xian=2;
            }
            else
            {
                k[i].xian=1;
            }
        }
        sort(k.begin()+1,k.end());
        for(int i=1;i<=n;++i)
        {
            if(nowcost+k[i].xian>m)continue;
            nowcost+=k[i].xian;
            tmp+=k[i].yuan;
        }
        vector<int>dp(m+1);
        for(int i=1;i<=n;++i)
        {
            for(int j=m;j>=k[i].xian;--j)
            {
                dp[j]=max(dp[j],dp[j-k[i].xian]+k[i].yuan);
            }
        }
        if(dp[m]==tmp)
        {
            ++ans;
            ans%=mod;
        }
    }
    cout<<ans<<"\n";
}

void solve()
{
    int mxh=m/2;
    sort(a+1,a+1+n,greater<>());
    vector<int>dp(n+1);
    dp[0]=1;
    cout<<quick_pow(2,n);
}
void sub2()
{
    int res=quick_pow(2,n);
    int fei=0;
    sort(a+1,a+1+n,greater<>());
    for(int i=1;i<=n;++i)
    {
        if(a[i]*2>a[1])
        {
            ++fei;
        }
    }
    res=(res-quick_pow(2,fei)+mod)%mod;
    cout<<res<<"\n";
}
void subb()
{
    cout<<quick_pow(2,n-1)<<"\n";
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        int isa=1,isb=1;
        for(int i=1;i<=n;++i)
        {
            cin>>a[i];
            if(i>1&&a[i]!=a[i-1])
            {
                isa=0;
            }
            if(a[i]<=5e8)
            {
                isb=0;
            }
        }

        if(m==2*n-1||isa)
        {
            cout<<(quick_pow(2,n))%mod<<"\n";
            continue;
        }
        else if(n<=20)
        {
            sub1();
        }
        else if(m==2*n-2)
        {
            sort(a+1,a+1+n,greater<>());
            cout<<(quick_pow(2,n)-(a[1]==a[2]))%mod<<"\n";
        }
        else if(m==2)
        {
            sub2();
        }
        else
        {
            cout<<"1\n";
        }
    }

    return 0;
}
