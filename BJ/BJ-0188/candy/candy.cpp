#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,m,ans;
bool jmmm=1;

struct node
{
    int a,b,tot;
}f[100005];

struct abc
{
    int tot,x,y;
    bool zt;
    abc(int tt,int t,int xx,int yy)
    {
        tot=tt;zt=t;x=xx;y=yy;
    }
};

vector<abc> vec;

bool cmp1(node x,node y)
{
    return x.tot<y.tot;
}

bool cmp2(node x,node y)
{
    return x.a<y.a;
}

bool cmp3(abc x,abc y)
{
    return x.tot<y.tot;
}

void solve()
{
    sort(f+1,f+n+1,cmp1);
    cout<<m/(f[1].a)<<endl;
}

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>f[i].a>>f[i].b;
        if(f[i].a!=f[i].b)jmmm=0;
        f[i].tot=f[i].a+f[i].b;
    }
    if(jmmm)
    {
        solve();
        return 0;
    }
    sort(f+1,f+n+1,cmp2);
    for(int i=2;i<=n;i++)
    {
        vec.push_back(abc(f[i].a+f[i-1].a,0,f[i-1].a,f[i].a));
    }
    sort(f+1,f+n+1,cmp1);
    vec.push_back(abc(f[1].a+f[1].b,1,f[1].a,f[1].b));
    sort(vec.begin(),vec.end(),cmp3);
    int jm=0;
    for(int i=0;i<vec.size();i++)
    {
        if(vec[i].zt)
        {
            ans+=2*(m/vec[i].tot);
            m%=vec[i].tot;
            jm=i+1;
            break;
        }
        else
        {
            if(m>=vec[i].tot)
            {
                m-=vec[i].tot;
                ans+=2;
            }
            else
            {
                jm=i+1;
                break;
            }
        }
    }
    for(int i=jm;i<vec.size();i++)
    {
        if(m>=vec[i].x)
        {
            m-=vec[i].x;
            ans++;
        }
        else break;
        if(!vec[i].zt)
        {
            if(m>=vec[i].y)
            {
                m-=vec[i].y;
                ans++;
            }
            else break;
        }
    }
    cout<<ans<<endl;
}












//If I get 4=,I will AFO.
//I don't want to AFO.
//Thank you,OI.
//I love you forever,OI.
//Luogu UID 1014421
