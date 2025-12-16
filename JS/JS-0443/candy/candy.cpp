#include<bits/stdc++.h>
using namespace std;
long long m,s,minn,n,m1,b[100001],mini;
struct candy
{
    int x,y;
}a[100001];
bool cmp1(candy p,candy q)
{
    return p.x<q.x;
}
bool cmp2(candy p,candy q)
{
    if(p.x==q.x)
        return p.y<q.y;
    else
        return p.x<q.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i].x>>a[i].y;
    for(int i=1;i<=n;i++)
        b[i]=a[i].x+a[i].y;
    minn=b[1];
    for(int i=2;i<=n;i++)
        if(b[i]<minn)
            {
                minn=b[i];
                mini=i;
            }
    sort(a,a+n+1,cmp1);
    sort(a,a+n+1,cmp2);
    m1=m;
    int pre=1;
    while(a[pre].x<minn*0.5)
    {
        if(pre!=mini)
        {
            m1-=a[pre].x;
            pre++;
            s++;
        }
    }
    while(m1>=minn)
    {
        s+=2;
        m1-=minn;
    }
    int i=pre,j=1;
    if((a[mini].x<=a[pre].x)&&a[mini].x<=a[j].y)
    {
        m1-=a[mini].x;
        s++;
    }
    while((m1>=a[i].x)||(m1>=a[j].y))
    {
        if(a[i].x<=a[j].y)
        {
            m1-=a[i].x;
            s++;
            i++;
        }
        else
        {
            m1-=a[j].y;
            s++;
            j++;
        }
    }
    cout<<s;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
