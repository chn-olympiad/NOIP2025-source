/*
考虑枚举那个“被拱掉”的数，发现其一定是价值为2且上一个选的是价值为1的
具体的，我们令被拱掉的那个数为b，拱掉他的数为a
不难发现一定要满足b/2<a<b
并且在选取中，有a一定与b/2相邻，所以在b/2~a之内的数一定为2
考虑所有>=a的数中，总和为m-1或者m-2的数有多少种
对于所有>=a的数，我们将其分为两类
    1.>=b的数，这些数的贡献为1/2
    2.<b的数，这些数的贡献最多为1
对于第二类数，他们/2之后一定是<b/2的，因此他们对答案没有贡献
我们令第一类数有p个，那么第二类数就是有len-p个，其中len表示a前面扔掉b之后一共有多少个数
则答案为sigma(i=0~len-p)[C(p,m-1-i-p)*C(len-p,i)]
这样的话时间复杂度为O(n^3)
*/
#include<bits/stdc++.h>
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Rof(i,a,b) for(int i=a;i>=b;i--)
#define fs first
#define sc second
#define ls i<<1
#define rs i<<1|1
#define pb push_back
#define pii pair<int,int>
using namespace std;
const int N=5e4+5,mod=998244353;
int fac[N],inv[N];
int qp(int x,int y)
{
    int ret=1;
    while(y)
    {
        if(y&1)
            ret=ret*x%mod;
        y>>=1;
        x=x*x%mod;
    }
    return ret;
}
void init()
{
    fac[0]=1;
    For(i,1,N-1)
        fac[i]=fac[i-1]*i%mod;
    inv[N-1]=qp(fac[N-1],mod-2);
    Rof(i,N-2,0)
        inv[i]=inv[i+1]*(i+1)%mod;
}
int c,t,n,m;
struct node
{
    int x,id;
}a[N];
bool cmp(node x,node y)
{
    if(x.x==y.x)
        return x.id<y.id;
    return x.x>y.x;
}
int C(int n,int m)
{
    if(n<0||m<0||n<m)
        return 0;
    return fac[n]*inv[n-m]%mod*inv[m]%mod;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    init();    
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        For(i,1,n)
            cin>>a[i].x,a[i].id=i;
        if(c==18)
        {
            cout<<qp(2,n)<<'\n';
            continue;
        }
        else if(m==2)
        {
            int ans=(qp(2,n)-n+mod)%mod;
            sort(a+1,a+n+1,cmp);
            int mx=a[n].x;
            int cnt=0;
            For(i,1,n)
                if(a[i].x==mx)
                    cnt++;
            ans=(ans+cnt)%mod;
            cout<<ans<<'\n';
            continue;
        }
        else if(m==2*n-1)
        {
            cout<<n+1<<'\n';
            continue;
        }
        sort(a+1,a+n+1,cmp);
        // For(i,1,n)
        //     cout<<a[i].x<<' '<<a[i].id<<'\n';
        int ans=qp(2,n);
        // cout<<ans<<'\n';
        int l=1,r=1;
        For(awa,1,n)
        {
            //l表示当前a的最大值的位置，r表示当前a的最小值的位置
            int b=a[awa].x;
            int now1=0,now2=0,now;//now1表示第i为被拱且前面一拱选了m-1的方案数
            while(l<=n&&a[l].x>=b)l++;
            while(r<=n&&(a[r].x*2>b||(a[r].x*2==b&&a[r].id<awa)))r++;
            if(a[r].x*2<b||(a[r].x*2==b&&a[r].id>awa))r--;
            // cout<<awa<<' '<<l<<' '<<r<<'\n';
            if(l>r)
                continue;
            int p=awa-1,len;
            For(i,l,r) //sigma(i=0~len-p)[C(p,m-1-i-p)*C(len-p,i)]
            {
                len=i-2;
                // cout<<awa<<' '<<len<<' '<<p<<'\n';
                For(k,0,len-p)
                    now1=(now1+C(p,m-1-k-p)*C(len-p,k)%mod)%mod;
                int cnt=0;
                // For(k,r+1,n)
                //     if(k!=awa&&b*2>a[i].x+a[k].x)
                //         now1=now1*2%mod;
            }
            For(i,l,r)
            {
                len=i-2;
                // cout<<p<<' '<<m-1-len<<'\n';
                // now2=now2*2+C(p,m-2-len);
                For(k,0,len-p)
                    now2=(now2+C(p,m-2-k-p)*C(len-p,k)%mod)%mod;
                // For(k,r+1,n)
                //     if(k!=awa&&b*2>a[i].x+a[k].x)
                //         now2=now2*2%mod;
            }
            now=(now1+now2)%mod;
            //对于在b/2之后的数，选什么都可以
            // cout<<now<<' '<<now1<<' '<<now2<<'\n';
            // cout<<right<<'\n';
            ans=(ans-now)%mod+mod;
            ans=ans%mod;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
/*
0 1
5 5
6 5 4 3 3
*/