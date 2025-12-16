#include <bits/stdc++.h>
using namespace std;
int n,m;
int a[100005][3];
int cnt[100005];
int tp(int m)
{
    int ct=1;
    while(m>0)
    {
        if(ct%1==1)
        {
            if((m-a[1][1])>=0)
            {
                m-=a[1][1];
                ct+=1;
            }
            else break;
        }
        else{
            if((m-a[1][2])>=0)
            {
                m-=a[1][2];
                ct+=1;
            }
            else break;
        }
    }
    return ct;
}
int s(int m)
{
    int ct=0;
        for(int i=1;i<=n;i++)
        {
            if(m<=0) return ct;
            if(cnt[i]%2==1)
            {
                if(m-a[i][1]>=0)
                {
                    cnt[i]++;
                    ct++;
                    s(m-a[i][1]);
                }
            }
            else{
                if(m-a[i][2]>=0)
                {
                    cnt[i]++;
                    ct++;
                    s(m-a[i][2]);
                }
            }
        }
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=2;j++)
        {
            cin>>a[i][j];
        }
        cnt[i]=1;
    }
    if(n==1)
    {
        cout<<tp(m)-1;
        return 0;
    }
    cout<<s(m);
    return 0;
}
