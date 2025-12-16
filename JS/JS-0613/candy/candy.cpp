//qia
#include<bits/stdc++.h>
#define int long long
#define F first
#define S second
using namespace std;
/*
诈骗，启动！
//freopen feropen freopon fopen
#include<bits\stdc++.h>
Never gonna give you up ccf garner
我常常追忆过去，生命瞬间定格在脑海
紫题代表基础，黑题代表拔高，看上去都是题，但背后的逻辑完全不同
*/
void fileopen(string s)
{
    freopen((s+".in").c_str(),"r",stdin);
    freopen((s+".out").c_str(),"w",stdout);
}
int n,m;
pair<int,int> a[100007];
namespace subB
{
    bool check()
    {
        int i;
        for(i=1;i<=n;i++)if(a[i].F<a[i].S)return false;
        return true;
    }
    void solve()
    {
        int i,minx=INT_MAX,minxy=INT_MAX;
        for(i=1;i<=n;i++)
        {
            minx=min(minx,a[i].F);
            minxy=min(minxy,a[i].F+a[i].S);
        }
        cout<<m/minxy*2+(m%minxy>=minx);
    }
}
namespace suball
{
    bool check(){return true;}
    void solve()
    {
        int i,minxy=INT_MAX;
        vector<int> v;
        for(i=1;i<=n;i++)
        {
            minxy=min(minxy,a[i].F+a[i].S);
            v.push_back(a[i].F);
        }
        int ans=m/minxy*2;
        m%=minxy;
        sort(v.begin(),v.end());
        for(i=0;i<v.size();i++)
        {
            if(m<v[i])break;
            m-=v[i],ans++;
        }
        while(1)
        {
            int ooo=m+minxy,sum=0,j;
            for(j=i;j<v.size();j++)
            {
                if(ooo<v[j])break;
                ooo-=v[j],sum++;
            }
            if(sum>2||sum==2&&ooo>0)
            {
                m=ooo;
                ans+=sum-2;
                i=j;
            }
            else break;
        }
        cout<<ans;
    }
}
signed main()
{
    fileopen("candy");
    int i;
    cin>>n>>m;
    for(i=1;i<=n;i++)cin>>a[i].F>>a[i].S;
    if(subB::check())
    {
        subB::solve();
        exit(0);
    }
    suball::solve();
    return 0;
}
//oqi
