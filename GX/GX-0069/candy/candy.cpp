#include <bits/stdc++.h>
#define ll long long
#define p pair<int,int>
#define noip_rp return 0;
using namespace std;
ll n,ans=0,mx=-1;
int b;
int mn=1145141919,mni,mxx;
ll m;
p a[114514];
bool cmp(p a,p b)
{
    return a.first < b.first;
}
ll a69(ll mm)
{
    int a1=a[mni].first,a2=a[mni].second;
    int s1=mm/mn;
    int s2=mm/mn;
    if(a1<=mm%mn)
        return s1+s2+1;
    return s1+s2;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >>m;
    for(int i=1; i <= n; i++)
    {
        cin >> a[i].first >>a[i].second;
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1; i<=n; i++)
    {
        if(mn>=a[i].first+a[i].second)
        {
            mn=min(mn,a[i].first+a[i].second);
            mni=i;
        }
    }
    /*for(int i = 1; i <= n; i++)
        cout << a[i].first << ' ' << a[i].second << '\n';*/
    mx=a69(m);
    a[0].first=0;
    for(int i = 1; i < n; i++)
    {
        int b=a[i].first;
        int c=a[i-1].first;
        if(b+c > mn)
            break;
        else if(i != mni && i-1!=mni)
        {
            if(b>m)
            {
                cout << ans;
                noip_rp;
            }
            else
            {
                m-=b;
                ans++;
                mx=max(mx,a69(m)+ans);
            }
        }
    }
    cout << mx;
    noip_rp
}

/*
贪心算法：前面全部购买最便宜的第一个，后面全部购买性价比高的
*/

/*
5 100
1 7
2 6
3 9
4 6
5 5

1+7
12*(1+7)+1+2 = 99 ans 15

7+1

12*(7+1)+2 = 98 ans 14

2+6

12*(2+6)+1+2 = 99 ans 15

6+2

12*(6+2)+
*/
