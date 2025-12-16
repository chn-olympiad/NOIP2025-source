#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10;
int n,m;
int t;
struct Node
{
    int fa,num,deep;
}tr[N];
int cnt;
int vis[N];
int numvis[N];
long long sum;
int main()
{
    //freopen("tree.in","r",stdin);
    //freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        sum=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            tr[i].fa=0;
            tr[i].deep=0;
            tr[i].num=0;
        }cnt=0;
        memset(vis,0,sizeof vis);
        memset(numvis,0,sizeof numvis);
        for(int i=2;i<=n;i++)
        {
            cin>>tr[i].fa;
            vis[tr[i].fa]++;
        }

        tr[1].deep=0;tr[1].fa=0;
        for(int i=2;i<=n;i++)
        {
            tr[i].deep=tr[tr[i].fa].deep+1;
        }
        for(int i=1;i<=n;i++)
        {
            if(vis[i]==0)
            {
                tr[i].num=numvis[tr[i].fa];
                numvis[tr[i].fa]++;
            }
        }
        for(int i=1;i<=n;i++)
            if(vis[i]==0&&tr[i].deep==1)
                cnt++;
        /*for(int i=1;i<=n;i++)
            if(numvis[tr[i].fa]!=0)
                sum++;*/
        for(int j=m;j>=0;j--)
        {
            for(int i=1;i<=n;i++)
            {
                if(tr[i].deep==j)
                {
                    tr[tr[i].fa].num=max(tr[tr[i].fa].num,tr[i].num+1);
                }
            }
            /*for(int i=1;i<=n;i++)
            {
                if(tr[i].deep==j&&j!=m)
                    sum+=tr[i].num+1;
            }*/
        }
        for(int i=1;i<=n;i++)
        {
            if(tr[i].deep!=m)
                sum+=tr[i].num+1;
            if(tr[i].num==0)
                sum++;
        }
 /*       for(int i=1;i<=n;i++)
            cout<<tr[i].num<<' ';
        cout<<endl;
 */       cout<<sum-cnt<<endl;
    }
    return 0;
}
