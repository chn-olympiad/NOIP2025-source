#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
int const N=3e3+5,inf=1e9;
ll inline read()
{
    ll s=0,f=1;
    char x=getchar();
    while(x<'0'||x>'9')
    {
        if(x=='-')f=-f;
        x=getchar();
    }
    while('0'<=x&&x<='9')s=s*10+x-'0',x=getchar();
    return f*s;
}
int n,Q;
int a[N],sa[N],tmpv[N];
struct segment_tree1
{
    int a[N*4];
    void build(int x,int bg,int ed)
    {
        a[x]=-inf;
        if(bg==ed)return;
        int mid=(bg+ed)>>1;
        build(x*2,bg,mid);build(x*2+1,mid+1,ed);
    }
    void update(int x,int bg,int ed,int L,int R,int val)
    {
        if(R<L||ed<L||R<bg)return;
        if(L<=bg&&ed<=R)return a[x]=max(a[x],val),void();
        int mid=(bg+ed)>>1;
        update(x*2,bg,mid,L,R,val);update(x*2+1,mid+1,ed,L,R,val);
    }
    void getval(int x,int bg,int ed,int val)
    {
        val=max(val,a[x]);
        if(bg==ed)return tmpv[bg]=val,void();
        int mid=(bg+ed)>>1;
        getval(x*2,bg,mid,val);getval(x*2+1,mid+1,ed,val);
    }
}T1;
struct segment_tree2
{
    int a[N*4];
    void inline pushup(int x)
    {
        a[x]=max(a[x*2],a[x*2+1]);
    }
    void update(int x,int bg,int ed,int pos,int val)
    {
        if(bg==ed)return a[x]=val,void();
        int mid=(bg+ed)>>1;
        if(pos<=mid)update(x*2,bg,mid,pos,val);
        else update(x*2+1,mid+1,ed,pos,val);
        pushup(x);
    }
    int query(int x,int bg,int ed,int L,int R)
    {
        if(R<L||R<bg||ed<L)return -inf;
        if(L<=bg&&ed<=R)return a[x];
        int mid=(bg+ed)>>1;
        return max(query(x*2,bg,mid,L,R),query(x*2+1,mid+1,ed,L,R));
    }
}T2[N];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);/**/
    int i,j,len;n=read();
    for(i=1;i<=n;i++)a[i]=read();
    for(i=1;i<=n;i++)sa[i]=sa[i-1]+a[i];
    Q=read();
    for(len=1;len<=n;len++)
    {
        T1.build(1,1,n);
        for(i=1;i+len-1<=n;i++)
        {
            j=i+len-1;
            T1.update(1,1,n,i,j,sa[j]-sa[i-1]);
        }
        T1.getval(1,1,n,-inf);
        for(i=1;i<=n;i++)
        {
            T2[i].update(1,1,n,len,tmpv[i]);
        }
    }
    while(Q--)
    {
        int l,r;ull res=0;l=read();r=read();
        for(i=1;i<=n;i++)
        {
            res^=(1ull*i*T2[i].query(1,1,n,l,r));
        }
        cout<<res<<endl;
    }
    return 0;
}
