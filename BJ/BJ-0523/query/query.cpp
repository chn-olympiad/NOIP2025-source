#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define ull unsigned long long
#define endl '\n'
const int N=5e4+10;
int a[N],st1[N][20],st2[N][20],Log[N];
int tree[N<<2];
int ask1(int l,int r)
{
    int k=Log[r-l+1],r1=st1[l][k],r2=st1[r-(1<<k)+1][k];
    if(a[r1]>a[r2])return r1;
    else return r2;
}
int ask2(int l,int r)
{
    int k=Log[r-l+1],r1=st2[l][k],r2=st2[r-(1<<k)+1][k];
    if(a[r1]<a[r2])return r1;
    else return r2;
}
void build(int l,int r,int id)
{
    tree[id]=-1e18;
    if(l==r)return;
    int mid=l+r>>1;
    build(l,mid,id<<1);
    build(mid+1,r,id<<1|1);
}
void change(int l,int r,int id,int s,int t,int x)
{
    if(s<=l&&r<=t)
    {
        tree[id]=max(tree[id],x);
        return;
    }
    int mid=l+r>>1;
    if(s<=mid)change(l,mid,id<<1,s,t,x);
    if(t>mid)change(mid+1,r,id<<1|1,s,t,x);
}
int ask(int l,int r,int id,int x)
{
    if(l==r)return tree[id];
    int res=tree[id],mid=l+r>>1;
    if(x<=mid)res=max(res,ask(l,mid,id<<1,x));
    else res=max(res,ask(mid+1,r,id<<1|1,x));
    return res;
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
    int n;
    cin>>n;
    for(int i=2;i<=n+1;i++)Log[i]=Log[i>>1]+1;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)a[i]+=a[i-1];
    for(int i=0;i<=n;i++)st1[i][0]=st2[i][0]=i;
    for(int j=1;j<=Log[n+1];j++)
    {
        for(int i=0;i+(1<<j)-1<=n;i++)
        {
            if(a[st1[i][j-1]]>a[st1[i+(1<<j-1)][j-1]])st1[i][j]=st1[i][j-1];
            else st1[i][j]=st1[i+(1<<j-1)][j-1];
            if(a[st2[i][j-1]]<a[st2[i+(1<<j-1)][j-1]])st2[i][j]=st2[i][j-1];
            else st2[i][j]=st2[i+(1<<j-1)][j-1];
        }
    }
    int q;
    cin>>q;
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        build(1,n,1);
        for(int i=1;i<=n;i++)
        {
            int s=i+l-1,t=min(n,i+r-1);
            if(s>n)break;
            int id=ask1(s,t);
            change(1,n,1,i,id,a[id]-a[i-1]);
        }
        for(int i=l;i<=n;i++)
        {
            int s=max(i-r+1,1ll),t=i-l+1;
            int id=ask2(s-1,t-1);
            change(1,n,1,id+1,i,a[i]-a[id]);
        }
        ull ans=0;
        for(int i=1;i<=n;i++)
        {
            // cout<<">"<<i<<endl;
            int x=ask(1,n,1,i);
            for(int j=max(1ll,i-r+1);j<=i;j++)
            {
                if(j+l-1>n)break;
                // cout<<j<<' '<<max(i,j+l-1)<<' '<<min(n,j+r-1)<<' '<<ask1(max(i,j+l-1),min(n,j+r-1))<<endl;
                x=max(x,a[ask1(max(i,j+l-1),min(n,j+r-1))]-a[j-1]);
            }
            // cout<<x<<' ';
            if(x<0)x=(1ull<<64)+x;
            ans^=(i*x);
        }
        cout<<ans<<endl;
    }
    return 0;
}