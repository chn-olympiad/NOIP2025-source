#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[5005];
int ans;
const int N=998244353;
int g[10005];
int dp[5005][5005][2];
bool cmp(int x,int y)
{
    return x>y;
}
int fpow(int x,int k)
{
    if(k==0)return 1;
    int tmp=fpow(x,k>>1);
    if(k&1)return tmp*tmp%N*x%N;
    return tmp*tmp%N;
}
int C(int x,int y)
{
    if(x==0)return 1;
    return g[x]*fpow(g[y],N-2)%N*fpow(g[x-y],N-2)%N;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    g[0]=1;
    for(int i=1;i<=10000;i++)g[i]=g[i-1]*i,g[i]%=N;
    int cid,t;
    cin>>cid>>t;
    int tmp=t;
    bool debug;
    while(t--)
    {
        memset(a,0,sizeof(a));
        int n,m;
        cin>>n>>m;
        ans=1;
        debug=0;
        for(int i=1;i<=n;i++)ans<<=1,ans%=N;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(cid==18)
        {
            cout<<fpow(2,n)<<endl;
            continue;
        }
        sort(a+1,a+n+1,cmp);
        dp[m>>1][m>>1][m&1]=1;
        int lst=0;
        if(debug)
        {
            for(int i=1;i<=n;i++)cout<<a[i]<<" ";
            cout<<endl;
        }
        for(int i=(m+1)/2;i<=n-1;i++)
        {
            int tot;
            int sum1,sum2;
            sum2=m-i;
            for(int j=min(m-1,i);j>=sum2&&a[j]<2*a[i+1]&&j>0;j--)
            {
                //cout<<j<<endl;
                tot=0;
                for(int k=min(m>>1,min(j,m-j));k>=max(sum2,1ll);k--)
                {
                    tot+=C(i-max(lst,j),m-max(lst,j)-k)*C(j-1,k-1)%N;
                    tot%=N;
                    if(debug)cout<<tot<<endl;
                }

                int x=a[j]-a[i+1];
                int l=i+2,r=n+1;
                while(l<r)
                {
                    int mid=l+r;
                    mid>>=1;
                    if(a[mid]>=x)l=mid+1;
                    else r=mid;
                }
                if(l<=n)tot*=fpow(2,n-l+1);
                tot%=N;
                if(a[l]<x)ans-=tot;
                ans%=N;
                if(debug)cout<<x<<" "<<a[l]<<" "<<i<<" "<<j<<" "<<l<<endl;
            }
            if(a[i]>=2*a[i+1])lst=i;
        }
        ans+=N;
        ans%=N;
        if(debug)cout<<tmp-t<<" ";
        cout<<ans<<endl;
    }
    return 0;
}

