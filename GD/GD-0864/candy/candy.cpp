#include <algorithm>
#include <iostream>
#include <cstdio>
#include <cmath>
using namespace std;
struct Martyr
{
    long long x,y;
};
Martyr YSY[100005];
long long n,m,minimum=251925261325,MZW,ans,temp,XSE[100005];
bool YZX[100005];
bool cmp(Martyr HYH,Martyr ZMY)
{
    return HYH.x<ZMY.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin >> n >> m;
    for(int i=0;i<n;i++)
    {
        cin >> YSY[i].x >> YSY[i].y;
        minimum=min(minimum,YSY[i].x+YSY[i].y);
    }
    sort(YSY,YSY+n,cmp);
    for(int i=0;i<n-1;i+=2)
    {
        temp=YSY[i].x+YSY[i+1].x;
        if(temp<=minimum)
        {
            m-=YSY[i].x;
            if(m>=0)
            {
                YZX[i]=1;
                ans++;
            }
            if(m<0)
            {
                cout << ans;
                return 0;
            }
            m-=YSY[i+1].x;
            if(m>=0)
            {
                YZX[i+1]=1;
                ans++;
            }
            if(m<0)
            {
                cout << ans;
                return 0;
            }
            continue;
        }
        break;
    }
    MZW=m/minimum;
    ans+=MZW*2;
    m-=MZW*minimum;
    if(m==0)
    {
        cout << ans;
        return 0;
    }
    for(int i=0;i<n;i++)
    {
        if(YZX[i]==0)
        {
            XSE[i]=YSY[i].x;
            continue;
        }
        XSE[i]=YSY[i].y;
    }
    sort(XSE,XSE+n);
    for(int i=0;i<n;i++)
    {
        m-=XSE[i];
        if(m>=0)
        {
            ans++;
        }
        if(m<0)
        {
            cout << ans;
            return 0;
        }
    }
    cout << ans;
    return 0;
}
