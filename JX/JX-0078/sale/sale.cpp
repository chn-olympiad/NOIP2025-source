#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
int n,m;
vector<int> a(11,0);
ll dp[11][20];
ll res;
void solve(vector<int>a,vector<int> v)
{
    for(int i=a[0];i<=m;i++)
    dp[0][i]=v[0];
    for(int i=1;i<n;i++)
    {
        for(int j=0;j<=m;j++)
        {
            if(j-a[i]<0)
                dp[i][j]=dp[i-1][j];
            else
            dp[i][j]=max(dp[i-1][j],dp[i-1][j-a[i]]+v[i]);
        }
    }
}
void f(int i,vector<int>v)
{
    if(n==i)
    {
        vector<vector<double>>arr(n,vector<double>(3));
        for(int i=0;i<n;i++)
        {
            arr[i][0]=(double)v[i]/a[i];
            arr[i][1]=i;
            arr[i][2]=v[i];
        }
            sort(arr.begin(),arr.end(),[](const vector<double> &v1,const vector<double> &v2){
            if(v1[0]==v2[0])
            {
                int i=v1[1],j=v2[1];
                if(v1[2]==v2[2])
                return i<j;
                else
                return v1[2]>v2[2];
            }
            return v1[0]>v2[0];
            });
            ll ans=0;
            int money=m;
            for(int i=0;i<n;i++)
            {

                int id=arr[i][1];
                int w=a[id];
                if(money>=w)
                {
                    money-=w;
                    ans+=v[id];
                }
            }
            memset(dp,0,sizeof(dp));
            solve(a,v);
            if(dp[n-1][m]==ans)
            res=(res+1)%mod;
            return ;
    }
    else
    {
        a[i]=1;
        f(i+1,v);
        a[i]=2;
        f(i+1,v);
        a[i]=0;
    }

}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    for(int i=0;i<t;i++)
    {
        cin>>n>>m;
        vector<int>v(n,0);
        memset(dp,0,sizeof(dp));
        for(int i=0;i<n;i++)
        {
            cin>>v[i];
        }
        f(0,v);
        cout<<res<<"\n";
    }
    return 0;
}
