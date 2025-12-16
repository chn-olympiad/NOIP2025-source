#include <bits/stdc++.h>
using namespace std;
int T,n,m,ans;
struct Tree
{
    int deepth,val,num,son[8005];
}t[8005];
void find_deepth(int x)
{
    if (t[x].num==0)
        return ;
    for (int i=0;i<t[x].num;i++)
    {
        t[t[x].son[i]].deepth=t[x].deepth+1;
        find_deepth(t[x].son[i]);
    }
}
bool cmp(Tree x,Tree y)
{
    return x.deepth>y.deepth;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> T;
    while (T--)
    {
        for (int i=0;i<=8000;i++)
        {
            t[i].deepth=t[i].val=t[i].num=0;
            for (int j=0;j<=8000;j++)
            {
                t[i].son[j]=0;
            }
        }
        ans=0;
        cin >> n >> m;
        for (int i=2;i<=n;i++)
        {
            int p;
            cin >> p;

            t[p].son[t[p].num]=i;
            t[p].num++;
        }
        find_deepth(1);
        sort(t+1,t+n+1,cmp);
        for (int i=1;i<=n;i++)
        {
            if (t[i].deepth==m||t[i].num==0)
            {
                continue;
            }
            else if (t[i].deepth==m-1)
            {
                ans+=2;
                ans+=t[i].num;
                t[i].val=t[i].num;
            }
            else
            {
                int maxn=-1;
                for (int j=0;j<t[i].num;j++)
                {
                    maxn=max(maxn,t[i].son[j]);
                }
                t[i].val=maxn+1;
                ans+=maxn;
                ans+=2;
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
