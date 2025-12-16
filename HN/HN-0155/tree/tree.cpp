#include<bits/stdc++.h>
using namespace std;
int t,n,m;
struct tr
{
    int a[8010],b,h,l;
}tree[8010];
int main()
{
 //   freopen("tree.in","r",stdin);
 //   freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        int x,sum=0,b;
        int y[8010];
        tree[1].h=0;
        for(int i=2;i<=n;i++)
        {
            tree[i].l=0;
            cin>>x;
            y[i]=x;
            tree[x].a[++tree[x].b]=i;
            tree[i].h=tree[x].h+1;
            if(tree[i].h>sum)sum=tree[i].h,b=i;
        }
        while(y[b]!=1)
        {
            tree[y[b]].l=1;
            b=y[b];
        }
    }
    return 0;
}
