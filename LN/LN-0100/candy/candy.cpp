#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,flag=0,ans=-1,cc,tot=0;
long long sum=0;
struct Node{
    int x,y,v;
}a[N];
bool cmp1(Node A,Node B)
{
    return A.x<B.x;
}
bool cmp2(Node A,Node B)
{
    return A.v<B.v;
}
int main(void)
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].v=a[i].x+a[i].y;
        if(a[i].x!=a[i].y)
        {
            flag=1;
        }
    }
    if(flag==0)
    {
        sort(a+1,a+1+n,cmp1);
        ans=m/a[1].x;
        cout<<ans<<endl;
    }
    else
    {
        sort(a+1,a+1+n,cmp2);
        cc=a[1].v;
        sort(a+1,a+1+n,cmp1);
        while(m>=0)
        {
            sum=0;
            int cnt=n;
            for(int i=1;i<=n;i++)
            {
                if(sum+a[i].x>m)
                {
                    cnt=i-1;
                    break;
                }
                sum+=a[i].x;
            }
            ans=max(ans,cnt+tot);
            m-=cc;
            tot+=2;
        }
        cout<<ans<<endl;
    }
    return 0;
}
