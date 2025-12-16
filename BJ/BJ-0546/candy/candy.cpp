#include<bits/stdc++.h>
using namespace std;
long long n,m,sum,num,e;
struct zzh
{
    long long x,y;
};
zzh a[100100];
struct zzh2
{
    long long v,i;
};
zzh2 c,d,b;
priority_queue<zzh2> q;
bool operator<(zzh2 x, zzh2 y)
{
    if(x.v==y.v)
    {
        return a[x.i].y>a[y.i].y;
    }
    return x.v>y.v;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    b.v=-1;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        q.push(zzh2{a[i].x,i});
        if(b.v==-1)
        {
            b.v=a[i].x+a[i].y;
            b.i=i;
        }
        if(b.v>a[i].x+a[i].y)
        {
            b.v=a[i].x+a[i].y;
            b.i=i;
        }
    }
    while(sum+b.v<=m)
    {
        num++;
        while(q.top().i==b.i&&q.top().v!=a[b.i].x) q.pop();
        c=q.top();
        q.pop();
        while(q.top().i==b.i&&q.top().v!=a[b.i].x) q.pop();
        d=q.top();
        q.pop();
        if(c.v+d.v<=b.v)
        {
            sum+=c.v;
            a[c.i].x=a[c.i].y;
            a[c.i].y=c.v;
            q.push(zzh2{a[c.i].x,c.i});
            q.push(d);
        }
        else
        {
            sum+=a[b.i].x;
            q.push(c);
            q.push(d);
            e=a[b.i].x;
            a[b.i].x=a[b.i].y;
            a[b.i].y=e;
            q.push(zzh2{a[b.i].x,b.i});
        }
        //cout<<sum<<" "<<c.v<<" "<<d.v<<endl;
    }
    while(sum+q.top().v<=m)
    {
        num++;
        while(q.top().i==b.i&&q.top().v!=a[b.i].x)
        {
            q.pop();
            continue;
        }
        c=q.top();
        sum+=c.v;
        q.pop();
        a[c.i].x=a[c.i].y;
        a[c.i].y=c.v;
        q.push(zzh2{a[c.i].x,c.i});
    }
    cout<<num;
}