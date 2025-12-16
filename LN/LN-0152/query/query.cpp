#include<bits/stdc++.h>
using namespace std;
const int N=3e3+10;
int fa[N];
int a[N];
int sum[N];
bitset<100000> vis;
int find(int x)
{
    if(fa[x]==x)
        return x;
    return fa[x]=find(fa[x]);
}
int n;
struct node
{
    int l,r;
    int sum;
}num[N*N];
int tot=0;
bool cmp(node A,node B)
{
    return A.sum>B.sum;
}
int L,R;
unsigned long long ans=0;
unsigned long long is[N];
int q;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i],sum[i]=a[i]+sum[i-1];
    cin>>q;
    while(q--)
    {
        vis=0;
        cin>>L>>R;
        tot=0,ans=0;
        unsigned ing=0;
        for(int i=1;i<=n;i++)
            fa[i]=i;
        for(int len=L;len<=R;len++)
        {
            for(int i=1;i+len-1<=n;i++)
            {
                num[++tot].l=i,num[tot].r=i+len-1;
                num[tot].sum=sum[i+len-1]-sum[i-1];
            }
        }
        sort(num+1,num+1+tot,cmp);
        for(int i=1;i<=tot;i++)
        {
            int ll=find(num[i].l);
            for(int j=ll;j<=num[i].r;)
            {
                if(vis[j]==1)
                {
                    j++;
                    continue;
                }
                vis[j]=1;
                ing=(unsigned long long)j*(unsigned long long)num[i].sum;
                ans^=ing;
                
                // fa[j]=fa[j+1];
                // j=find(j+1);
                // cout<<j<<" ";
                j++;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}