#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,m1,ans1,m2,ans2;
struct Candy
{
    int x,y,sum;
    bool fl;
}candy[500000];
bool cmp(Candy a,Candy b)
{
    return a.sum<b.sum;
}
bool cmp2(Candy a,Candy b)
{
    return a.x<b.x;
}
int ans;
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        int x,y;
        cin>>x>>y;
        candy[i]={x,y,x+y,0};
    }
    sort(candy+1,candy+n+1,cmp);
    sort(candy+2,candy+n+1,cmp2);
    int tmp=2;
    for(int i=2;i+2<=n&&candy[i+1].x+candy[i+2].x<=candy[1].sum;i+=2,tmp=i)
    {
        ans+=2;
        m-=candy[i].x+candy[i+1].x;
        candy[i].fl=true;
        candy[i+1].fl=true;
    }
    m1=m,ans1=ans,m2=m,ans2=ans;
    //cout<<"m="<<m<<endl;
    //cout<<ans<<"&"<<ans1<<endl;
    ans+=m/(candy[1].sum)*2;
    m%=candy[1].sum;
    //cout<<ans<<"!"<<m<<endl;

            //cout<<candy[1].x<<" "<<candy[1].y<<endl;
    for(int i=1;i<=n;i++)
    {
        if(candy[i].fl==true)
        {
            //cout<<candy[i].x<<" "<<candy[i].y<<endl;
        }
        if(candy[i].fl==false&&candy[i].x<=m)
        {
            ans+=1;
                m-=candy[i].x;
            break;
        }
        else if(candy[i].fl==true&&candy[i].y<=m)
        {
            ans+=1;
                m-=candy[i].y;
            break;
        }
    }

    //cout<<tmp<<":"<<candy[tmp].x<<" "<<candy[1].sum<<endl;

    if(tmp<=n&&candy[tmp].x*2<candy[1].sum)
    {
        m-=candy[tmp].x;
        ans1+=1;
        m1-=candy[tmp].x;
        ans1+=m1/(candy[1].sum)*2;
        m1%=candy[1].sum;
        for(int i=1;i<=n;i++)
        {
            if(candy[i].fl==false&&candy[i].x<=m1)
            {
                ans1+=1;
                m-=candy[i].x;
                break;
            }
            else if(candy[i].fl==true&&candy[i].y<=m1)
            {
                ans1+=1;
                m-=candy[i].y;
                break;
            }
        }
        tmp++;
            if(tmp<=n&&candy[tmp].x*2<candy[1].sum)
        {
            ans2+=2;
            m2-=candy[tmp].x+candy[tmp-1].x;
            ans2+=m2/(candy[1].sum)*2;
            m2%=candy[1].sum;
            for(int i=1;i<=n;i++)
            {
                if(candy[i].fl==false&&candy[i].x<=m2)
                {
                    ans2+=1;
                    break;
                }
                else if(candy[i].fl==true&&candy[i].y<=m2)
                {
                    ans2+=1;
                    break;
                }
            }
            cout<<max({ans,ans1,ans2});
        }
        else
        cout<<max(ans,ans1);
    }
    else
    {
        cout<<ans;
    }
    return 0;
}
