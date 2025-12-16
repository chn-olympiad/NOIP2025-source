#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=50010;
struct node{int l,r;ll la;}tr[N*4];
struct que{int l,r;}q[N];
int a[N];
ll temp[N],answ[N];
ll s[N];
ll f[N][42];
int n,m;
void build(int u,int l,int r)
{
    tr[u].l=l,tr[u].r=r;tr[u].la=-100000000000000000ll;
    if(l==r)return;
    int mid=l+r>>1;
    build(u<<1,l,mid);
    build(u<<1|1,mid+1,r);
}
void push_down(int u)
{
    if(tr[u].la){
        tr[u<<1].la=max(tr[u].la,tr[u<<1].la);
        tr[u<<1|1].la=max(tr[u].la,tr[u<<1|1].la);
    }
}
void modify(int u,int l,int r,ll p){
    int L=tr[u].l,R=tr[u].r;
    if(l<=L&&r>=R){
        tr[u].la=max(tr[u].la,p);
        return;
    }
    int mid=L+R>>1;
    if(l<=mid)modify(u<<1,l,r,p);
    if(r>mid)modify(u<<1|1,l,r,p);
}
void get(int u)
{
    int l=tr[u].l,r=tr[u].r;
    if(l==r){
        temp[l]=tr[u].la;
        tr[u].la=-100000000000000000ll;
        return;
    }
    push_down(u);
    get(u<<1),get(u<<1|1);
    tr[u].la=-100000000000000000ll;
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    build(1,1,n);
    scanf("%d",&m);
    int maxr=0;
    for(int i=1;i<=m;i++){
        scanf("%d%d",&q[i].l,&q[i].r);
        maxr=max(maxr,q[i].r);
    }
    if(maxr<=40&&n>3000){
        for(int len=1;len<=max(maxr,32);len++){
            for(int i=1;i<=n;i++){
                int j=i+len-1;
                if(j>n)break;
                modify(1,i,j,s[j]-s[i-1]);
            }
            get(1);
            for(int i=1;i<=n;i++){
                f[i][len]=temp[i];
            }
        }
        for(int k=1;k<=m;k++){
            ull ans=0;
            int l=q[k].l,r=q[k].r;
            for(int i=1;i<=n;i++){
                ll maxx=-100000000000000000ll;
                for(int j=l;j<=r;j++)maxx=max(maxx,f[i][j]);
                ull xxx=i*maxx;
                ans^=xxx;
            }
            printf("%llu\n",ans);
        }
        return 0;
    }
    for(int k=1;k<=m;k++){
        for(int i=1;i<=n;i++)answ[i]=-100000000000000000ll;
        int l=q[k].l,r=q[k].r;
        for(int len=l;len<=r;len++){
            for(int i=1;i<=n;i++){
                int j=i+len-1;
                if(j>n)break;
                modify(1,i,j,s[j]-s[i-1]);
            }
            get(1);
            for(int i=1;i<=n;i++)answ[i]=max(answ[i],temp[i]);
        }
        ull ans=0;
        for(int i=1;i<=n;i++){
            ans^=(ull)(i*answ[i]);
        }
        printf("%llu\n",ans);
    }
    return 0;
}
