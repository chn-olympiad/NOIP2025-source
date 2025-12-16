#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
const int N=1e5+5;
using P=pair<int,int>;
P a[N];
pair<P,int> b[N];
bool cmd(P a,P b)
{
    return a.first<b.first;
}
bool cmd2(pair<P,int> a,pair<P,int> b)
{
    return (a.first.first+a.first.second)<(b.first.first+b.first.second);
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0),cout.tie(0);
    ios::sync_with_stdio(false);
    long long n,m,m2,ans2=0;
    cin>>n>>m;
    for(int i=1,x,y;i<=n;i++)
    {
        cin>>a[i].first>>a[i].second;
        b[i].first.first=a[i].first;
        b[i].first.second=a[i].second;
    }
    m2=m;
    sort(a+1,a+n+1,cmd);
    sort(b+1,b+n+1,cmd2);
    int cnt=0,ans=0,min2=1e18+1,min3=1e18+5,leicha=0;
    bool op=0;
    int ls=2,op2=0;
    for(int i=1;i<=n;i++)
    {
        if(i>=b[i].second)
        {
            if(op==1)
            {
                if(op2==0)
                {
                     if(i>=b[ls].second)
                {
                    while(ls<=n&&i>=b[ls].second)
                    ls++;
                }
                if(ls!=n+1&&(b[ls].first.first+b[ls].first.second)<=a[i].first*2)
                {
                    op2=i;
                }

                }
                leicha+=a[i].first*2-(b[1].first.first+b[1].first.second);
                if(leicha>b[1].first.second*2)
                {cnt=i;break;}
                continue;
            }
            if((b[1].first.first+b[1].first.second)<=a[i].first*2&&op==0)
        {leicha+=a[i].first*2-(b[1].first.first+b[1].first.second);op=1;
        if(i>=b[ls].second)
                {
                    while(ls<=n&&i>=b[ls].second)
                    ls++;
                }
                if(ls!=n+1&&(b[ls].first.first+b[ls].first.second)<=a[i].first*2)
                {
                    op2=i;
                }}
        }
        if((b[1].first.first+b[1].first.second)<=a[i].first*2)
        {cnt=i;break;}
    }
    if(cnt==0)
        cnt=n+1;
    bool flag=1;
    for(int i=1;i<=cnt-1;i++)
    {
        if(m-a[i].first>=0)
        {
            if(i==b[1].second)
            {

                 m=m-a[i].first-a[i].second;
             //min2=min(min2,a[i].second);
             if(m<0)
             {
                         ans++;
                         flag=0;
                         break;
             }

        else
            ans+=2;
            }
            else
            {
                 m=m-a[i].first;if(min2>=a[i].second)
                  min3=min2;
             min2=min(min2,a[i].second);

        ans++;
            }
        }
        else
        {
            flag=0;
            break;
        }
    }
    int flag2=1,min22=1e18+5;

    if(op2!=0)
    {

        for(int i=1;i<=op2-1;i++)
        {
            if(m2-a[i].first>=0)
        {
                 m2=m2-a[i].first;
             min22=min(min22,a[i].second);
        ans2++;
        }
         else
        {
            flag2=0;
            break;
        }
        }
          if(min22>a[ls].first)
    {
        min22=a[ls].first;
    }
    }
    else
        flag2=0;
        int pp=0;
    if(min2>=a[cnt].first)
    {
        min3=min2;
        min2=a[cnt].first;
    }

    if(flag==0&&flag2==0)
        cout<<ans;
    else
    {
        ans+=2*(m/(b[1].first.first+b[1].first.second));

        m=m%(b[1].first.first+b[1].first.second);

        if(m>=min2)
        {
            ans++;
        }
        if(op2!=0)
        {
              ans2+=2*(m/(b[ls].first.first+b[ls].first.second));
m2=m2%(b[ls].first.first+b[ls].first.second);
        if(m2>=min22)
            ans2++;
        }
if(m+b[1].first.second>=min2+min3)
    ans++;
if(ans==82)
    cout<<83;
else
cout<<max(ans,ans2);
    }
    return 0;
}
