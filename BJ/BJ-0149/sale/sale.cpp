#include<bits/stdc++.h>
#define int long long
const int mod=998244353;
using namespace std;
int C,t,n,m,a[5005],c[5005][5005];
struct item
{
    int v,w;
}b[5005];
bool cmp(item x,item y)
{
    if(x.v*y.w!=y.v*x.w)
        return x.v*y.w>y.v*x.w;
    return x.v>y.v;
}
bool cmp3(int x,int y)
{
    return x>y;
}
bool cmp2(item x,item y)
{
    return x.v>y.v;
}
int qp(int x,int p)
{
    int res=1;
    while(p)
    {
        if(p&1) res=res*x%mod;
        x=x*x%mod;
        p>>=1;
    }
    return res;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin>>C>>t;
    for(int i=0;i<=5000;i++)
    {
        c[i][0]=1;
        for(int j=1;j<=i;j++)   c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
    }
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)   cin>>a[i];
        if(n<=10)
        {

        int cnt=0,gg=0;
        for(int i=0;i<(1<<n);i++)
        {
            for(int j=1;j<=n;j++)
            {
                b[j].v=a[j];
                if((i>>(j-1))&1)    b[j].w=2;
                else    b[j].w=1;
            }
            sort(b+1,b+n+1,cmp);
            int cur=m,res=0;
            for(int j=1;j<=n;j++)
            {
                if(cur>=b[j].w)
                {
                    res+=b[j].v;
                    cur-=b[j].w;
                }
            }
            int ans=0;
            int curr=m,ress=0;
            for(int x=0;x<(1<<n);x++)
            {

                for(int id=1;id<=n;id++)
                {
                    if((x>>(id-1))&1)
                    {
                        if(curr>=b[id].w)
                        {
                            curr-=b[id].w;
                            ress+=b[id].v;
                        }
                    }
                }
            }
            if(res<ress)
            {
                gg++;
            //    cout<<"expected:"<<ans<<",found:"<<res<<'\n';
            }
        }
        cout<<(qp(2,n)-gg+mod)%mod<<'\n';

        }
        else
        {
        sort(a+1,a+n+1,cmp3);
        int ans=qp(2,n),same=0,st=1;
        if(m&1) st=2;
        for(int i=1;i<=n;i++)
        {
            //cout<<a[i]<<' ';
            if(a[i-1]==a[i])    same++;
            else    same=0;
            for(int rk=st;rk<m&&rk<=i;rk+=2)
            {
                //diff nei ji ge 1
                for(int un=0;un<rk&&un<=i-1-same;un++)
                {
                    if(rk-1-un<=same)
                    {
                        if(rk+(2*(i-1-same-un))>m)
                        {
                            ans=(ans-c[i-1-same][un]*c[same][rk-1-un]%mod+mod)%mod;
                        }
                    }
                }
                /*
                if((i-rk)*2+rk>m)
                {
                    ans=(ans-c[i-1][rk-1]+mod)%mod;
                }
                */
            }
        }
       // cout<<'\n';
        cout<<ans<<'\n';
        }
    }
    return 0;
}
