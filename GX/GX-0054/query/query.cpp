#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int INF=0x3f3f3f3f;
const int N=201100;

#define ckmax(x,y) ( x=max(x,y) )

int read()
{
    int f=1,x=0; char ch=getchar();
    while(!isdigit(ch)) { if(ch=='-') f=-1; ch=getchar(); }
    while(isdigit(ch))  { x=x*10+ch-'0';    ch=getchar(); }
    return f*x;
}

int n,nq,a[N],S[N];

#define iL i<<1
#define iR i<<1|1
int T[N<<2];

void update(int i,int l,int r,int L,int R,int val)
{
    if(L<=l && r<=R)
    {
        ckmax(T[i],val);
        return ;
    }
    int mid=l+r>>1;
    if(L<=mid) update(iL,l,mid,L,R,val);
    if(R>mid)  update(iR,mid+1,r,L,R,val);
}

int query(int i,int l,int r,int pos)
{
    if(l==r) return T[i];
    int mid=l+r>>1;
    if(pos<=mid) return max(T[i],query(iL,l,mid,pos) );
    if(pos>mid)  return max(T[i],query(iR,mid+1,r,pos) );
    return -INF;
}

signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++)
      S[i]=S[i-1]+( a[i]=read() );
    nq=read();
    while(nq--)
    {
        int L=read(),R=read();
        memset(T,-0x3f,sizeof(T));
        for(int len=L;len<=R;len++)
         for(int l=1;l+len-1<=n;l++)
         {
             int r=l+len-1,sum=S[r]-S[l-1];
             update(1,1,n,l,r,sum);
         }
        ull ans=0;
        for(int i=1;i<=n;i++)
          ans^=1llu*i*query(1,1,n,i);
        printf("%llu\n",ans);
    }
    return 0;
}
