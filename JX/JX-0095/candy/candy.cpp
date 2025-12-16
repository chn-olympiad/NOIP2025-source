#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e5+20,mod=1e9+7,inf=LONG_LONG_MAX/2;
int read()
{
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+c-'0';c=getchar();}
    return x*f;
}
void write(int x)
{
    if(x<0){putchar('-');x=-x;}
    if(x>9)write(x/10);
    putchar(x%10+'0');
}
int n,m;
struct node
{
    int x,y;
}a[N];
int mn=inf,cnt=0,res=0;
bool cmp(node a1,node a2){return a1.x<a2.x;}
int pre[N];
int check(int x)
{
    if(x>cnt)return 0;
    int sum=x*mn+res;
    int pos=lower_bound(pre+1,pre+n+1,sum)-pre-1;
    if(pos<2)return 0;
    pos=min(pos,n);
    if(pos>x*2)return 1;
    else return 0;
}
void solve()
{
    n=read(),m=read();
    for(int i=1;i<=n;i++)
    {
        a[i].x=read(),a[i].y=read();
        mn=min(a[i].x+a[i].y,mn);
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++)
    {
        pre[i]=pre[i-1]+a[i].x;
    }
    cnt=m/mn,res=m-cnt*mn;
    int l=0,r=m/mn+1,pos=0;
    while(l<r)
    {
        if(l==r)
        {
            if(check(l))
            {
                pos=l;
            }
            break;
        }
        else if(l+1==r)
        {
            if(check(r))
            {
                pos=r;break;
            }
            if(check(l))
            {
                pos=l;break;
            }
        }
        int mid=(l+r)>>1;
        if(check(mid))l=mid;
        else r=mid;
    }
    int ans1=((m-pre[pos])/mn)*2+pos;
    int ans2=((m-pre[pos-1])/mn)*2+pos-1;
    int ans3=((m-pre[pos+1])/mn)*2+pos+1;
    write(max(ans1,max(ans2,ans3)));cout<<"\n";
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    // int QwQ=read();
    // while(QwQ--)solve();
    solve();
    return 0;
}