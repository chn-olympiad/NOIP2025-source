#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
typedef long long ll;
ll a[5010];
ll sum;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    int n,m;
    cin>>n>>m;
    int flag=1;
    int same;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        if(i==1)same=a[i];
        if(a[i]!=same)flag==0;
    }
    if(flag==1)
    {
        sum=pow(2,n);
        cout<<sum%mod;
    }
}
