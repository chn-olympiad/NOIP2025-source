#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node
{
    int x;
    int w;
}a[100005],b[100005];
void init()
{
    for(int i=0;i<=200;i++)
        b[i]=a[i];
}
bool cmp(node x,node y)
{
    if((double)x.x/x.w!=(double)y.x/y.w)
        return (double)x.x/x.w>(double)y.x/y.w;
    return x.x>y.x;
}
int getans(int n,int m)
{
    int ans=-1;
    for(int i=0;i<(1<<n);i++)
    {
        int ret=0,les=m;
        for(int j=0;j<n;j++)
            if((1<<j)&i)
            {
                if(les>=b[j].w)
                    les-=b[j].w,ret+=b[j].x;
            }
        ans=max(ans,ret);
    }
    return ans;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int q;
    cin>>q;cin>>q;
    while(q--)
    {
        int ANS=0;
        int n,m;
        cin>>n>>m;
        for(int i=0;i<n;i++)
            cin>>a[i].x;
        for(int i=0;i<(1<<n);i++)
        {
            init();
            for(int j=0;j<n;j++)
                if((1<<j)&i)
                    b[j].w=2;
                else
                    b[j].w=1;
            int ans=getans(n,m); //暴力最大值
            sort(b,b+n,cmp);
            int les=m,ret=0;
            for(int j=0;j<n;j++)
                if(les>=b[j].w)
                    les-=b[j].w,ret+=b[j].x;
            if(ret==ans)
                ANS++;
        }
        cout<<ANS<<endl;
    }
    return 0;
}
