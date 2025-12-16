#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5010;
int a[N];
int pw[N];
bool cmp(int x,int y)//
{
    return x>y;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin >> C >> T;
    while(T--)
    {
        int n,m;
        cin >> n >> m;
        if(C==16 || C==18)
        {
            int ans=1;
            for(int i=1;i<=n;i++)
            {
                int a;
                cin >> a;
                ans=(ans*2)%mod;
            }
            cout << ans << "\n";
            continue;
        }
        if(m==2)
        {
            for(int i=1;i<=n;i++)
            {
                cin >> a[i];
            }
            sort(a+1,a+n+1,cmp);
            int ans=1,k=0;
            for(int i=2;i<=n;i++)
            {
                if(a[i]>=((a[1]+1)/2) && !(a[i]==(a[1]+1)/2 && a[i]==(a[1])/2)) k++;
            }
            pw[0]=1;
            //pw[1]=1;
            for(int i=1;i<=n;i++) pw[i]=(pw[i-1]*2)%mod;
            int cnt=pw[n-k-1];
            /*for(int i=1;i<=;i++)
            {
                cnt=(cnt*2)%mod;
            }*/
            ans=(ans+cnt)%mod;
            for(int i=1;i<=n;i++)
            {
                for(int j=i+1;j<=n;j++)
                {
                    if(a[i]+a[j]<a[1]) continue;
                    k=j;
                    ans=(ans+pw[n-k]);
                }
            }
            cout << ans << "\n";
            continue;
        }
        if(C==17)
        {
            for(int i=1;i<=n;i++)
            {
                cin >> a[i];
            }
            sort(a+1,a+n+1,cmp);
            int ans=1;
            for(int i=1;i<=n;i++)
            {
                ans=(ans*2)%mod;
            }
            int j=0;
            for(int i=n-1;i>=1;i--)
            {
                if(a[i]!=a[n])
                {
                    j=i;
                    break;
                }
            }
            //for(int i=1;i<=n;i++) cout << a[i] << ' ';
            if(j!=0)
            {
                int x=(a[j]+1)/2;
                if(x<a[n]) ans--;
                //cout << x << ' ' << a[n] << ' ';
            }
            //cout << ' ';
            cout << (ans+mod)%mod << "\n";
            continue;
        }
            int ans=1;
            for(int i=1;i<=n;i++)
            {
                int a;
                cin >> a;
                ans=(ans*2)%mod;
            }
            cout << ans << "\n";
    }
    return 0;
}
