#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int NMAX=5050;
const int P=998244353;
int n,m,c,t;
struct node
{
    long long id,num,k,v;
    bool operator < (const node& A)const
    {
        if(A.num==num)return A.v<v;
        return A.num<num;
    }
};
long long a[NMAX],f[NMAX],ans;
node q[NMAX];
int kx(int p)
{
    long long cnt1=0;
    memset(q,0,sizeof(q));
    for(int i=1;i<=n;i++)
    {
        //printf("%d",((p>>(n-i))&1)+1);
        q[i].v=a[i];
        q[i].num=a[i]/(((p>>(n-i))&1)+1);
        q[i].id=i;
        q[i].k=((p>>(n-i))&1)+1;

    }
    sort(q+1,q+1+n);
    long long sum=0;
    for(int i=1;i<=n;i++)
    {
        //printf("%d ",q[i].v);
        if(sum+q[i].k>m)continue;
        else
        {
            sum+=q[i].k;
            cnt1+=q[i].v;
        }
    }
    //printf("x:%d i:%d   ",cnt1,p);
    return cnt1;
}
int ky(int p)
{
    long long tmp,cnt2=0;
    memset(f,0,sizeof(f));
    for(int i=1;i<=n;i++)
    {
        tmp=((p>>(n-i))&1)+1;
        //printf("%d",tmp);
        for(int j=m;j>=tmp;j--)
        {
            f[j]=max(f[j],f[j-tmp]+a[i]);
        }
    }
    for(int i=1;i<=m;i++)
    {
        cnt2=max(cnt2,f[i]);
    }
    //printf("x:%d i:%d\n",cnt2,p);
    return cnt2;
}
void solve()
{
    ans=0;
    int t=(1<<n)-1;
    for(int i=0;i<=t;i++)
    {
        if(kx(i)==ky(i))ans++;
    }
    printf("%lld\n",ans);
    return;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
            a[i]*=2;
        }
        solve();
    }
    return 0;
}
