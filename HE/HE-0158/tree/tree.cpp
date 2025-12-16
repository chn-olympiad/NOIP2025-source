#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T;
int n,m,p;
long long ans,val[N];
vector<int> lu[N];
void dfs(int x)
{

}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        ans=0;
        for(int i=2;i<=n;i++)
        {
            cin>>p;
            lu[p].push_back(i);
        }
        ans=(1+n)*n/2;
        cout<<ans<<'\n';
        for(int i=1;i<=n;i++)
        {
            lu[i].resize(0);
            val[i]=0;
        }
    }
    return 0;
}
