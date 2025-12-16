#include <iostream>
#include <cstdio>
#include <algorithm>
#include <string>
#define fin freopen("query.in","r",stdin);
#define fout freopen("query.out","w",stdout);
using namespace std;
typedef long long lli;
typedef unsigned long long ull;
const lli inf=114514191981000;
struct node
{
    int l,r;
    lli sum,lmax,rmax;
    node() {l=r=sum=lmax=rmax=0;}
}t[200005];
int n,qs;
int a[50005];
void calc(int o)
{
    t[o].sum=t[o << 1].sum+t[o << 1|1].sum;
    t[o].lmax=max(t[o << 1].lmax,t[o << 1].sum+t[o << 1|1].lmax);
    t[o].rmax=max(t[o << 1|1].rmax,t[o << 1|1].sum+t[o << 1].rmax);
}
void plant(int left,int right,int o)
{
    if(left>right)
        return;
    t[o].l=left,t[o].r=right;
    if(t[o].l==t[o].r)
    {
        t[o].sum=t[o].lmax=t[o].rmax=a[left];
        return;
    }
    int mid=(t[o].l+t[o].r) >> 1;
    plant(left,mid,o << 1);
    plant(mid+1,right,o << 1|1);
    calc(o);
}
lli querysum(int left,int right,int o)
{
    if(left>right)
        return 0;
    if(t[o].l==left && t[o].r==right)
        return t[o].sum;
    int mid=(t[o].l+t[o].r) >> 1;
    if(right<=mid)
        return querysum(left,right,o << 1);
    if(left>mid)
        return querysum(left,right,o << 1|1);
    return querysum(left,mid,o << 1)+querysum(mid+1,right,o << 1|1);
}
lli querylmax(int left,int right,int o)
{
    if(left>right)
        return -inf;
    if(t[o].l==left && t[o].r==right)
        return t[o].lmax;
    int mid=(t[o].l+t[o].r) >> 1;
    if(right<=mid)
        return querylmax(left,right,o << 1);
    if(left>mid)
        return querylmax(left,right,o << 1|1);
    return max(querylmax(left,mid,o << 1),querysum(left,mid,o << 1)+querylmax(mid+1,right,o << 1|1));
}
lli queryrmax(int left,int right,int o)
{
    if(left>right)
        return 0;
    if(t[o].l==left && t[o].r==right)
        return t[o].rmax;
    int mid=(t[o].l+t[o].r) >> 1;
    if(right<=mid)
        return queryrmax(left,right,o << 1);
    if(left>mid)
        return queryrmax(left,right,o << 1|1);
    return max(queryrmax(mid+1,right,o << 1|1),querysum(mid+1,right,o << 1|1)+queryrmax(left,mid,o << 1));
}
int presum[50005];
int main()
{
    fin
    fout
    cin >> n;
    for(int i=1;i<=n;i++)
    {
        cin >> a[i];
        presum[i]=presum[i-1]+a[i];
    }
    plant(1,n,1);
    cin >> qs;
    for(int qq=1;qq<=qs;qq++)
    {
        int L,R;
        cin >> L >> R;
        ull ans=0;
        for(int i=1;i<=n;i++)
        {
            lli anss=-inf;
            for(int l=1;l<=i;l++)
            {
                int minr=l+L-1,maxr=l+R-1;
                minr=max(minr,i),maxr=min(maxr,n);
                if(minr>maxr)
                    continue;
                lli ansss=querysum(l,minr-1,1)+querylmax(minr,maxr,1);
                anss=max(anss,ansss);
            }
            ans^=i*ull(anss);
        }
        cout << ans << endl;
    }
    return 0;
}
