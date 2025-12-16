/*#include<bits/stdc++.h>
using namespace std;

const int maxn=1e5+10;
const long long INF=2e10+10;
struct Node{
    long long x;
    long long y;
}candy[maxn];
long long n,m,mnsum=INF,ans;

bool cmp(Node a,Node b)
{
    return a.x<b.x;
}

int main()
{
    freopen("candy4.in","r",stdin);
   // freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>candy[i].x>>candy[i].y;
        mnsum=min(mnsum,candy[i].x+candy[i].y);
    }
    sort(candy+1,candy+1+n,cmp);
    for(int i=1;i<=n;i++)
        cout<<candy[i].x<<' '<<candy[i].y<<'\n';
    cout<<"mnsum:"<<mnsum<<'\n';
    if(mnsum<=m)
    {
        ans=m/mnsum;
        m-=ans*mnsum;
        ans*=2;
    }
    for(int i=1;i<=n;i++)
    {
        if(candy[i].x<=m)
        {
            ans++;
            m-=candy[i].x;
        }
        else break;
    }
    cout<<ans<<'\n';
    return 0;
}*/
#include<bits/stdc++.h>
using namespace std;

const int maxn=1e5+10;
const long long INF=2e10+10;
struct Node{
    long long x;
    long long y;
}candy[maxn];
long long n,m,mnx=INF,mny=INF,ans1,ans2,m1,m2,mnpos;

bool cmp(Node a,Node b)
{
    return a.x<b.x;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>candy[i].x>>candy[i].y;
    //case1
    for(int i=1;i<=n;i++)//continue choose(sum<m+m>sum)
    {
        if(candy[i].x+candy[i].y==mnx+mny)
        {
            if(candy[i].x<mnx)
            {
                mnx=candy[i].x;
                mny=candy[i].y;
            }
        }
        else if(candy[i].x+candy[i].y<mnx+mny)
        {
            mnx=candy[i].x;
            mny=candy[i].y;
        }
    }
    m1=m;
    if(mnx+mny<=m)
    {
        ans1+=m1/(mnx+mny);
        m1-=ans1*(mnx+mny);
        ans1*=2;
    }
    ans2=ans1;
    long long rec=ans1;
    m2=m1;
    sort(candy+1,candy+1+n,cmp);
    for(int i=1;i<=n;i++)
    {
  //      cout<<candy[i].x<<'\n';
        if(candy[i].x<=m1)
        {
            ans1++;
            m1-=candy[i].x;
        }
        else break;
    }
 //   cout<<mnx<<' '<<mny<<'\n';
    if(mnx+mny>m)
    {
        cout<<ans1<<'\n';
        return 0;
    }
    //m2=m;
    //case2
    mnx=INF;
    mny=INF;
    for(int i=1;i<=n;i++)//continue choose(sum<m m>sum)
    {
        if(candy[i].x+candy[i].y==mnx+mny)
        {
            if(candy[i].y<mny)
            {
                mnx=candy[i].x;
                mny=candy[i].y;
                mnpos=i;
            }
        }
        else if(candy[i].x+candy[i].y<mnx+mny)
        {
            mnx=candy[i].x;
            mny=candy[i].y;
            mnpos=i;
        }
    }
    long long fail=mny+m2;
    long long choose=0;
    long long failnum=1;
    long long newnum=0;
    long long val=0;
    long long tmp=mnx;
//    cout<<"fail:"<<fail<<'\n';
//    cout<<"m1:"<<m1<<'\n';
    for(int i=1;i<=n;i++)
    {
        if(i==mnpos) continue;
        choose+=candy[i].x;
        newnum++;
        while(choose>fail)
        {
            fail+=tmp;
            failnum++;
            if(tmp==mnx) tmp=mny;
            else if(tmp==mny) tmp=mnx;
        }
        if(failnum>rec) break;
        val=max(val,newnum-failnum);
    }
//    cout<<ans1<<' '<<ans2<<'\n';
    ans2+=val;
    cout<<max(ans1,ans2)<<'\n';
    return 0;
}

