#include<iostream>
#include<algorithm>
#include<queue>
#define L long long
using namespace std;
constexpr int Mn=1e5+11;
struct I
{
    int X,Y;
    bool operator < (const I& k)const
    {
        if( X+Y == k.X+k.Y )return X < k.X;
        return X + Y < k.X + k.Y;
    }
}c[Mn];
L m,m2,y,s,g,w,X,Y;
int n,k[Mn],i;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(i=1;i<=n;i++)cin>>c[i].X>>c[i].Y;
    sort(c+1,c+n+1);

    X=c[1].X;
    Y=c[1].Y;

    for(i=2;i<=n;i++)k[++s]=c[i].X;
    sort(k+1,k+s+1);
    m2=m;
    y=(m2/(X+Y))*2;
    if(m2%(X+Y)>=X)y++;
    for(i=1;i<=s;i++)
    {
        w+=k[i];
        g=i;
        m2=m-w;
        g+=(m2/(X+Y))*2;
        if(m2%(X+Y)>=X)g++;//shi g++
        y=max(y,g);
    }
    cout<<y;
    return 0;
}
