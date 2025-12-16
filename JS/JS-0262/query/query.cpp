#include<bits/stdc++.h>
using namespace std;
long long MOD=pow(2,63);
struct Node
{
    long long l,r,num;
    long long t;
};
Node tr[12005][3005];
long long N,q,ql,qr,a[50005];
void up(long long p,long long pos)
{
    tr[p][pos].num=max(tr[p*2][pos].num,tr[p*2+1][pos].num);
    return;
}
void down(long long p,long long pos)
{
    long long l=tr[p][pos].l;
    long long r=tr[p][pos].r;
    long long mid=(l+r)/2;
    tr[p*2][pos].num=max(tr[p*2][pos].num,tr[p][pos].t);
    tr[p*2][pos].t=max(tr[p*2][pos].t,tr[p][pos].t);
    tr[p*2+1][pos].num=max(tr[p*2+1][pos].num,tr[p][pos].t);
    tr[p*2+1][pos].t=max(tr[p*2+1][pos].t,tr[p][pos].t);
    tr[p][pos].t=INT_MIN;
    return;
}
void build(long long p,long long l,long long r,long long pos)
{
    tr[p][pos].l=l;
    tr[p][pos].r=r;
    tr[p][pos].t=INT_MIN;
    if(l==r)
    {
        tr[p][pos].num=INT_MIN;
        return;
    }
    long long mid=(l+r)/2;
    build(p*2,l,mid,pos);
    build(p*2+1,mid+1,r,pos);
    up(p,pos);
    return;
}
void change(long long p,long long ls,long long rs,long long w,long long pos)
{

    long long l=tr[p][pos].l;
    long long r=tr[p][pos].r;
    if(ls<=l&&r<=rs)
    {
        tr[p][pos].num=max(tr[p][pos].num,w);
        tr[p][pos].t=max(tr[p][pos].t,w);
        return;
    }
    down(p,pos);
    long long mid=(l+r)/2;
    if(ls<=mid)
    {
        change(p*2,ls,rs,w,pos);
    }
    if(mid<rs)
    {
        change(p*2+1,ls,rs,w,pos);
    }
    up(p,pos);
    return;
}
long long ask(long long p,long long ls,long long rs,long long pos)
{

    long long l=tr[p][pos].l;
    long long r=tr[p][pos].r;
    if(ls<=l&&r<=rs)
    {
        return tr[p][pos].num;
    }
    down(p,pos);
    long long mid=(l+r)/2;
    long long res=INT_MIN;
    if(ls<=mid)
    {
        res=max(res,ask(p*2,ls,rs,pos));
    }
    if(mid<rs)
    {
        res=max(res,ask(p*2+1,ls,rs,pos));
    }
    return res;
}

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>N;
    for(long long i=1;i<=N;i++)
    {
        cin>>a[i];
        build(1,1,N,i);
    }
    for(long long i=1;i<=N;i++)
    {
        build(1,1,N,0);
        long long num=0;
        for(long long j=1;j<=i;j++)
        {
            num+=a[j];
        }
        change(1,1,i,num,0);
        for(long long j=i+1;j<=N;j++)
        {
            num+=a[j];
            num-=a[j-i];
            change(1,j-i+1,j,num,0);
        }
        for(long long j=1;j<=N;j++)
        {
            change(1,i,i,(j,i,ask(1,j,j,0)),j);
        }
        //cout<<i<<endl;
    }
    cin>>q;
    for(long long i=1;i<=q;i++)
    {
        cin>>ql>>qr;
        long long ans=0;
        for(long long j=1;j<=N;j++)
        {
            long long t=ask(1,ql,qr,j)*j;
            ans^=t;
        }
        if(ans<0)
        {
            //cout<<ans<<" ";
            long long t=ans+MOD;
            unsigned long long tt=t;
            tt+=MOD;
            cout<<tt+2;
        }else{
            cout<<ans;
        }
        cout<<'\n';
    }
    return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
