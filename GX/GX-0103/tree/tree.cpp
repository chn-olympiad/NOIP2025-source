#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[8005],b[8005];
vector<int> a[8005];
int main()
{
    scanf("%d",&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++)
        {
           scanf("%d",&fa[i]);
           a[fa[i]].push_back(i);
        }
    }
}
