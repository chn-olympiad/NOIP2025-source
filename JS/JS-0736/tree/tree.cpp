#include<bits/stdc++.h>
using namespace std;
int n,m;
struct Node
{
    int fa,sz;
    int mex,num;
    //1:mex is max 2:num is max
    vector<int>son;
};
Node a[8005];
void DFS1(int k)
{
    //cout<<k<<endl;
    int maxmex=0,cnt=0;
    for(int i=0; i<a[k].son.size(); i++)
    {
        if( a[ a[k].son[i] ].son.size()!=0 )
        {
            DFS1( a[k].son[i] );
            a[k].mex+=a[ a[k].son[i] ].mex;
            maxmex=max(maxmex,a[ a[k].son[i] ].num);
        }
        else cnt++;
        a[k].sz+=a[ a[k].son[i] ].sz;
    }
    if( cnt==a[k].son.size() )
    {
        a[k].mex=a[k].son.size()+2;
        a[k].num=a[k].son.size();
    }
    else
    {
        //cout<<k<<' '<<maxmex<<' '<<cnt<<endl;
        a[k].num=maxmex+cnt+1;
        a[k].mex+=a[k].num+1;
    }
}
int DFS2(int k)
{
    int ans=a[k].sz;
    if( ans==1 ) return ans;
    int maxsz=0;
    for(int i=0; i<a[k].son.size(); i++)
        if( a[ a[k].son[i] ].sz>a[maxsz].sz )
            maxsz=a[k].son[i];
    ans+=DFS2(maxsz);
    return ans;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t; scanf("%d",&t);
    while(t--)
    {
        int n,m; scanf("%d%d",&n,&m);
        for(int i=1; i<=n; i++)
        {
            a[i].fa=0;
            a[i].sz=1;
            a[i].mex=a[i].num=0;
            a[i].son.resize(0);
        }
        for(int i=2; i<=n; i++)
        {
            scanf("%d",&a[i].fa);
            a[ a[i].fa ].son.push_back(i);
        }
        DFS1(1);
        //for(int i=1; i<=n; i++) cout<<a[i].son.size()<<' '<<a[i].num<<' '<<a[i].mex<<endl;
        int ans=a[1].mex;
        ans=max(ans,DFS2(1));
        printf("%d\n",ans);
    }
    return 0;
}
