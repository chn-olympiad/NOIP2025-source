#include<cstdio>
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
using ll=long long;
using ul=unsigned long long;
union
{
    ll l;
    ul u;
} x;
int c,e;
void rd(ll&v)
{
    v=0;
    e=1;
    do
    {
        c=getchar();
        if(c=='-')e=-1;
    }
    while(c<'0'||c>'9');
    do
    {
        c^='0';
        v*=10;
        v+=c;
        c=getchar();
    }
    while(c>='0'&&c<='9');
    v*=e;
    return;
}
struct d
{
    ll l,r,w;
} t;
vector<d>f[50001];
bool C(d q,d w)
{
    return q.r-q.l<w.r-w.l;
}
//bool v(d q,d w){return q.x<w.x;}
ll n,q,l,r,i,j,k,w,a[50001],s[50001],b[50001];
//priority_queue<ll>d[50001];
ul o,z;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    rd(n);
    i=1;
    do
    {
        rd(a[i]);
        a[i]+=a[i-1];
    }
    while(++i<=n);
    for(t.l=1; t.l<=n; ++t.l)
    {
        for(t.r=t.l; t.r<=n; ++t.r)
        {
            t.w=a[t.r]-a[t.l-1];
//            y.push_back(t);
            f[t.r+1-t.l].push_back(t);
        }
    }
//    sort(y.begin(),y.end(),C);
    i=1;
    rd(q);
    do
    {
        rd(l);
        rd(r);
        i=1;
        do
        {
            s[i]=(-9223372036854775807LL - 1);
        }
        while(++i<=n);
        i=l;
        do
        {
            for(d t:f[i])
            for(k=t.l; k<=t.r; ++k)
                if(s[k]<t.w)s[k]=t.w;
        }
        while(++i<=r);
//        t.l=1;
//        t.r=l;
//        auto p=lower_bound(y.begin(),y.end(),t,C);
//        t.r=r+1;
//        auto e=lower_bound(y.begin(),y.end(),t,C);
//        do
//        {
//            cerr<<'l'<<p->l<<'r'<<p->r<<'w'<<p->w<<'\n';
//            for(k=t.l; k<=t.r; ++k)
//                if(s[k]<p->w)s[k]=p->w;
//        }
//        while(++p<e);
        i=1;
        o=0;
        do   //
        {
            x.l=s[i];
            x.u*=i;
            o^=x.u;
        }
        while(++i<=n);
        printf("%llu\n",o);
    }
    while(--q);
    return 0;
}
