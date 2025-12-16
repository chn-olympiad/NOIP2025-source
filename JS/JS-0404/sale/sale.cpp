#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,m;
int a[5010];
bool cmp(int x,int y) {
    return x > y;
}
int ans=0;
int mod = 998244353;
int p2[5010];
int C[5010][5010];//
int C3[5010][5010];
int C2(int x,int y)
{
    if(x<0||x<y||y<0) return 0;
    else return C[x][y];
}
int C4(int x,int y)
{
    if(x<0||y<0) return 0;
    else if(x<y) return C3[x][x];
    else return C3[x][y];
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    p2[0] = 1;
    for(int i=1;i<=5000;i++)
    {
        p2[i] = p2[i-1]*2%mod;
        C[i][0]=1;
    }
    C[0][0]=1;
    for(int i=0;i<=5000;i++)
    {
        if(i>=1)
        {    
            for(int j=1;j<=5000;j++)
            {
                C[i][j] = (C[i-1][j-1]+C[i-1][j])%mod;
            } 
        } 
        C3[i][0] = 1;
        for(int j=1;j<=5000;j++)
        {
            C3[i][j] = C[i][j]+C3[i][j-1];
        }
    }
    while(t--)
    {
        cin >> n >> m;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
        }
        sort(a+1,a+1+n,cmp);
        int b2=0;
        ans=0; 
        for(int i=1;i<=n;i++)
        {
            while( a[b2+1] >= 2*a[i]) b2++;
            int apb = max(0ll,b2-1);
            if( b2*2>=m-1 ){
                ans = (ans+p2[n-i])%mod; 
            } 
            for(int j=i+1;j<=n;j++)
            {   
                while( a[apb+1] > a[j]+a[i]) apb++;
                int ol1 = max(0ll,apb-b2); 
                ans = (ans+(C4(i-1-ol1,m-2-b2-ol1)-C4(i-1-ol1,m-2-b2-b2-ol1)+mod)%mod*p2[n-j]%mod)%mod;  
            } 
            int bc2 = i;
            while(bc2 <= n && a[bc2+1]*2 > a[i]) bc2++;
            for(int j=0;j<i;j++)
            {
                
                ans =(ans+ C2(bc2-1-j,m-j*2-2-(i-j-1))*p2[n-bc2]%mod)%mod; 
            }  
        }
        cout << ans << endl; 
    }
    return 0;
}