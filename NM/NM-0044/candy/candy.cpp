#include<iostream>
#include<algorithm>
#include<cstring>
#include<climits>
#include<vector>
#define ll long long
#define inf 0x3f
using namespace std;
const int N=1e5+5;
const ll MAXN=1e18+1;

ll n,m;
ll a1[N],a2[N],best_price=MAXN,a3[N];
int used,cnt,cnt1;
int a4[N];
bool vis[N];
bool cmp(ll x,ll y)
{
    return x>y;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin >> n >> m;
    if(m==0)
    {
        cout << 0;
        return 0;
    }
    for(int i=1;i<=n;i++)
    {
        cin >> a1[i] >> a2[i];
        ll temp=a1[i]+a2[i];
        if(temp<best_price)
        {
            best_price=temp;
            used=i;
        }
        else if(temp==best_price)
        {
            if(a2[i]<a2[used])
            {
                used=i;
            }
        }
    }
    vis[used]=1;
    ll ans=0;
    for(int i=1;i<=n;i++)
    {
        if(i==used) continue;
        if(a1[i]<best_price/2)
        {
            ans+=a1[i];
            a3[++cnt]=a1[i];
            vis[i]=1;
        }
        else if(a1[i]==best_price/2)
        {
            if(a1[i]%2<best_price%2)
            {
                ans+=a1[i];
                a3[++cnt]=a1[i];
                vis[i]=1;
            }
            else if(a1[i]%2==best_price%2)
            {
                if(a1[i]<=a1[used])
                {
                    ans+=a1[i];
                    a3[++cnt]=a1[i];
                    vis[i]=1;
                }
            }
        }
        if(!vis[i]&&a1[i]<a2[used])
        {
            a4[++cnt1]=a1[i];
            if(a1[i]<=a2[i])
                vis[i]=1;
        }


        if(vis[i])
            a4[++cnt1]=a2[i];
    }

    if(ans==m)
    {
        cout << cnt;
        return 0;
    }
    else if(ans > m)
    {
        int tcnt=cnt;
        sort(a3+1,a3+1+cnt);
        for(int i=1;i<=tcnt;i++)
        {
            if(ans==m)
            {
                cout << cnt;
                return 0;
            }
            if(ans<m)
                break;
            ans-=a3[i];
            cnt--;
        }
        for(int i=1;i<=tcnt;i++)
        {
            if(ans+a3[i]>m)
                break;
            ans+=a3[i];
            cnt++;
        }
        cout << cnt;
        return 0;
    }
    else
    {
        while(ans+best_price<=m)
        {
            ans+=best_price;
            cnt += 2;
        }
        if(ans+a1[used]<=m)
        {
            cnt++;
            ans+=a1[used];
        }
        sort(a4+1,a4+1+cnt1);
        int j=0;
        while(ans+a4[++j]<=m&&j<=cnt1)
        {
            cnt++;
            ans+=a4[j];
        }
        cout << cnt;
        return 0;
    }


    return 0;
}
