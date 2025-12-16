#include<bits/stdc++.h>
using namespace std;
long long cnt=0,ma=-9999999999;
long long n,m;
struct candy{
    long long x,y,buy=0;
}c[1000005];
long long zhao(long long s,long long t)//s是买的糖果数，t是花的钱
{
    for(long long i=0;i<n;i++)
    {
        long long x1=c[i].x;
        //cout<<c[i].x<<endl;
        swap(c[i].x,c[i].y);
        if(t+c[i].y<=m)
        {
            zhao(s+1,t+c[i].y);
        }        
        else if(s>ma)
        {
            ma=s;
        }
        swap(c[i].x,c[i].y);
    }
    return 0;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    int flag=1;
    long long cmi=999999999,smi=-99999999;
    for(long long i=0;i<n;i++)
    {
        cin>>c[i].x>>c[i].y;
        //cout<<c[i].x<<" "<<c[i].y<<endl;
        if(c[i].x<c[i].y)
        {
            flag=0;
        }
        if(c[i].x>c[i].y&&flag==1)
        {
            flag=2;
        }
        cmi=min(c[i].x,cmi);
        //smi=min(c[i].x+c[i].y,cmi);
    }
    if(n<100)
    {
        zhao(0,0);
        cout<<ma;
    }
    else if(flag==1)
    {
        cout<<m/cmi;
    }
    return 0;
}