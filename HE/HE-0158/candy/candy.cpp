#include<bits/stdc++.h>
using namespace std;
const int N=1e5+2;
int n;
long long m,ans;
struct tang{
long long x,y;
}cc[N];
bool oka=true,okb=true;
bool cmpa(tang a,tang b)
{
    return a.x<b.x;
}
bool cmpb(tang a,tang b)
{
    if(a.x+a.y==b.x+b.y)
    {
        return a.x<b.x;
    }
    return a.x+a.y<b.x+b.y;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>cc[i].x>>cc[i].y;
        if(cc[i].x!=cc[i].y)
        {
            oka=false;
        }
        if(cc[i].x<cc[i].y)
        {
            okb=false;
        }
    }
    if(oka)
    {
        sort(cc+1,cc+1+n,cmpa);
        cout<<m/cc[1].x;
    }
    else if(okb)
    {
        sort(cc+1,cc+1+n,cmpb);
        long long an=m/(cc[1].x+cc[1].y);
        long long mm=m-an*(cc[1].x+cc[1].y);
        an=an*2;
        if(mm>=cc[1].x)
        {
            cout<<an+1;
        }
        else
        {
            cout<<an;
        }
    }
    else
    {

    }
    return 0;
}
