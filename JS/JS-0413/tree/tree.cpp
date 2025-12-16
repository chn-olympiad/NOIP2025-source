#include<bits/stdc++.h>
using namespace std;
int n,m,t;
struct node
{
    int id,sum,fa;
}p[10000];
int st[10000];
int main()
{
    //freopen("tree.in","r",stdin);
    //freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        memset(st,0,sizeof(st));
        memset(p,0,sizeof(p));
        cin>>n>>m;
        p[1].id=1;
        long long ans=0;
        for(int i=2;i<=n;i++)
        {
            int te;
            cin>>te;
            p[i].id=i;
            p[i].fa=te;
            p[i].sum++;
            int cmp=i;
            while(p[p[cmp].fa].id!=1)
            {
                p[p[cmp].fa].sum++;
                cmp=p[cmp].fa;
            }
        }
        int cnt=1;
        for(int i=2;i<=n;i++)
        {
            if(p[i].fa==1)
            {
                st[cnt]=p[i].sum;
                cnt++;
            }
        }
        sort(st+1,st+cnt);
        for(int i=1;i<cnt;i++)
        {
            if(st[i]!=1)   ans=ans+st[i]+1;
            else    ans=ans+st[i];
        }
        cout<<ans+st[cnt-1]+1<<endl;
    }
    return 0;
}
