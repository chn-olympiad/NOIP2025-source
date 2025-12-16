#include<bits/stdc++.h>
#define pr pair
#define f first
#define s second
#define ll long long
#define mp make_pair
#define pii pr<int,int>
using namespace std;
const ll m=998244353;
ll C[5003][5003];
int hi[5003];
int ti[5003];
ll c(int a,int b)
{
    if(b>a||b<0) return 0;
    return C[a][b];
}
int a[5003];
void sl()
{
    int n,k;
    cin>>n>>k;
    ll ans=1;
    for(int i=0;i<n;i++) cin>>a[i],ans=ans*2%m;
    sort(a,a+n);
    cout<<ans<<endl;
}
int main()
{
    C[0][0]=1;
    for(int i=0;i<=5000;i++) for(int j=0;j<=i;j++)
    {
        C[i][j]%=m;
        C[i+1][j]+=C[i][j];
        C[i+1][j+1]+=C[i][j];
    }
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) sl();
    return 0;
}
