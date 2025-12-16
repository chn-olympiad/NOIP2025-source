#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,m;
vector<int>a[8005];
int b[8005],c[8005];
void dfs(int x,int k)
{
    if(k==n)dfs1(1);

}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++)a[i].empty();
        for(int i=2;i<=n;i++)
        {
            int x;
            cin>>x;
            a[x].push_back(i);
        }
        dfs(1,1);
    }
}
