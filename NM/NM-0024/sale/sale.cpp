#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5005],f[10005];
pair<int,int> g[5005];
vector<int> v;
bool cmp(pair<int,int> x,pair<int,int> y)
{
    if(x.first==y.first)
    {
        if(a[x.second]==a[y.second])
        {
            return x.second<y.second;
        }
        return a[x.second]>a[y.second];
    }
    return x.first>y.first;
}
int anstrue()
{
    memset(f,0,sizeof f);
    for(int i=1;i<=n;i++)
    {
        for(int j=m;j>=v[i];j--)
        {
            f[j]=max(f[j],f[j-v[i]]+a[i]);
        }
    }
    return f[m];
}
int anstt()
{
    int now=m,res=0;
    memset(g,0,sizeof g);
    for(int i=1;i<=n;i++)
    {
        if(v[i]==1)
        {
            g[i]={a[i]*2,i};
        }
        else
        {
            g[i]={a[i],i};
        }
    }
    sort(g+1,g+n+1,cmp);
    for(int k=1;k<=n;k++)
    {
        int i=g[k].second;
        if(now>=v[i])
        {
            now-=v[i];
            res+=a[i];
        }
    }
    return res;
}
bool gg(int b)
{
    v.clear();
    v.push_back(-1);
    while(b)
    {
        if(b&1)
        {
            v.push_back(1);
        }
        else
        {
            v.push_back(2);
        }
        b>>=1;
    }
    while(v.size()<=n)
    {
        v.push_back(2);
    }
    //for(auto x:v)
    //{
    //    cout<<x<<" ";
    //}
    //cout<<"\n";
    int ans1=anstrue();
    int ans2=anstt();
    //cout<<ans1<<" "<<ans2<<"\n";
    return ans1==ans2;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        bool flg=1;
        int ans=0,maxx1=-1,maxx1pos=0;
        memset(a,0,sizeof a);
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(maxx1<=a[i])
            {
                maxx1=a[i];
                maxx1pos=i;
            }
            if(i>1)
            {
                if(a[i]!=a[i-1])
                {
                    flg=0;
                }
            }
        }
        if(m==2*n-1||m==1||m==2*n-2||flg)
        {
            ans=1;
            for(int i=1;i<=n;i++)
            {
                ans=ans*2;
                ans%=mod;
            }
            cout<<ans%mod<<"\n";
            continue;
        }
        else if(m==2)
        {
            ans=1;
            for(int i=1;i<=n;i++)
            {
                ans=ans*2;
                ans%=mod;
            }
            for(int i=1;i<=n;i++)
            {
                for(int j=1;j<=n;j++)
                {
                    if(i==j||i==maxx1pos||j==maxx1pos)
                    {
                        continue;
                    }
                    if(a[i]+a[j]<maxx1&&max(a[i],a[j])*2>maxx1)
                    {
                        //cout<<a[i]+a[j]<<"\n";
                        ans=(ans+mod-1)%mod;
                    }
                }
            }
            cout<<ans%mod<<"\n";
            continue;
        }
        for(int i=0;i<(1<<n);i++)
        {
            if(gg(i))
            {
                ans++;
                ans%=mod;
            }
        }
        cout<<ans%mod<<"\n";
    }
	return 0;
}
