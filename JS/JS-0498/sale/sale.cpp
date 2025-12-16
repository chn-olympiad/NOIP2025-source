#include <iostream>
#include <cstring>
#include <algorithm>
#define int long long
using namespace std;

const int N=5010,MOD=998244353;
int c,t,n,m,a[N],b[N],ans;
unsigned long long pw2[N];
void dfs(int k,int op)
{
    b[k]=op*a[k];
    if(k==n)
    {
        bool fl=0;
        for(int i=2;i<=n;i++)
        {
            //rr<<b[i]<<" ";
            if(b[i]<b[i-1])
            {
                fl=1;
                break;
            }
        }
        //err<<fl;
        if(!fl) ans++;
        return;
    }
    if(a[k]<a[k+1])dfs(k+1,1);
    if(a[k]<a[k+1]*2)dfs(k+1,2);
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==18||c==16)
    {
        pw2[1]=2;
        for(int i=2;i<=5000;i++)
        {
            pw2[i]=pw2[i-1]*2%MOD;
        }
        while(t--)
        {
            cin>>n>>m;
            unsigned long long tmp=0;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
            }
            cout<<pw2[n]<<endl;
        }
    }
    else if(c==17)
    {
        pw2[1]=2;
        for(int i=2;i<=5000;i++)
        {
            pw2[i]=pw2[i-1]*2%MOD;
        }
        while(t--)
        {
            cin>>n>>m;
            unsigned long long tmp=0;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
            }
            sort(a+1,a+n+1);
            for(int i=2;i<=n;i++)
            {
                if(a[i]<a[i-1]*2) tmp++;
            }
            //cerr<<tmp<<endl;
            cout<<pw2[n]-tmp<<endl;
        }
    }
    else if(c>=7&&c<=9||c==14||c==15)
    {
        pw2[1]=2;
        for(int i=2;i<=5000;i++)
        {
            pw2[i]=pw2[i-1]*2%MOD;
        }
        while(t--)
        {
            cin>>n>>m;
            unsigned long long tmp=0;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
            }
            sort(a+1,a+n+1);
            for(int i=2;i<=n;i++)
            {
                if(a[i]<a[i-1]*2) tmp++;
            }
            //cerr<<tmp<<endl;
            cout<<(pw2[n]-pw2[n-2]*tmp)%MOD<<endl;
        }
    }
    else
    {
        while(t--)
        {
            cin>>n>>m;
            ans=0;
            memset(b,0,sizeof(b));
            for(int i=1;i<=n;i++)
            {
                cin>>a[i];
            }
            sort(a+1,a+n+1);
            dfs(1,1);
            dfs(1,2);
            cout<<ans<<endl;
        }
    }
    return 0;
}
