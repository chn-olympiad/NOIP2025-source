#include <bits/stdc++.h>
using namespace std;
const int Maxn=100100;
int n,m,Min=-1,top,cnt;
struct Candy
{
    int f,s;
    int sum;
}cd[Maxn];
bool cmp(Candy cd1,Candy cd2)
{
    return cd1.f<cd2.f;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>cd[i].f>>cd[i].s;
        cd[i].sum=cd[i].f+cd[i].s;
        if(Min==-1)
        {
            Min=cd[i].sum;
        }
        else
        {
            Min=min(Min,cd[i].sum);
        }
    }
    sort(cd+1,cd+n+1,cmp);
    top=n;
    for(int i=1;i<=n;i++)
    {
        if(cd[i].sum==Min)
        {
            top=i;
            break;
        }
    }
    int Max=-1,ans;
    for(int i=1;i<=n;i++)
    {
        ans=(m/Min)*2;
        if(m-(ans/2)*Min>cd[top].s and i>=top)
        {
            ans+=1;
        }
        Max=max(Max,cnt+ans);
        if(m<=0)
        {
            cout<<Max;
            return 0;
        }
        if(cd[i].f<Min)
        {
            cnt+=1;
            m-=cd[i].f;
        }
        else
        {
            top=i-1;
            break;
        }
    }
    cout<<Max;
    return 0;
}
