#include <iostream>
#include <algorithm>
#include <set>
using namespace std;
long long f[10005];
int n,m,mod=998244353,ans;
double a[5005];
struct sale
{
    double v;
    int w;
};
bool operator<(sale x,sale y)
{
    return x.v>y.v;
}
multiset<sale> s;
multiset<sale> ::iterator it;
long long ksm(int x,int k)
{
    if(k==0)return 1;
    if(k==1)return x;
    long long tmp=ksm(x,k/2);
    if(k%2==0)
        return tmp*tmp%mod;
    return tmp*tmp%mod*x%mod;
}
bool g[5005];
void dfs(int x)
{
    if(x>n)
    {
        int i,j;
        int m2=m;
        long long sum=0;
        for(it=s.begin();it!=s.end();it++)
            if(m2>=(it->w))
                m2-=(it->w),sum+=(it->v)*(it->w);
        for(i=1;i<=m;i++)
            f[i]=0;
        for(i=1;i<=n;i++)
            for(j=m;j>=g[i]+1;j--)
                f[j]=max(f[j],f[j-g[i]-1]+int(a[i]));
        if(f[m]==sum)
            ans++;
        return;
    }
    dfs(x+1);
    s.erase(s.find(sale{a[x],1}));
    s.insert(sale{a[x]/2,2});
    g[x]=1;
    dfs(x+1);
    g[x]=0;
    s.erase(s.find(sale{a[x]/2,2}));
    s.insert(sale{a[x],1});
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t,mi1,mi2,i;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        ans=0,mi1=mi2=2e9;
        for(i=1;i<=n;i++)
        {
            cin>>a[i];
            if(a[i]<mi1)
            {
                mi2=mi1;
                mi1=a[i];
            }
            else if(a[i]<mi2)
                mi2=a[i];
        }
        if(m==2*n-1)
        {
            cout<<ksm(2,n)<<endl;
            continue;
        }
        if(m==2*n-2)
        {
            if(mi1!=mi2&&mi1*2>mi2)
                cout<<ksm(2,n)-1<<endl;
            else
                cout<<ksm(2,n)<<endl;
            continue;
        }
        for(i=1;i<=n;i++)
            s.insert(sale{a[i],1});
        dfs(1);
        cout<<ans;
        s.clear();
    }
    return 0;
}