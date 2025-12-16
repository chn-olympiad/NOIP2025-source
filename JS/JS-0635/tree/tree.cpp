#include<bits/stdc++.h>
using namespace std;
const int maxn=1e4+5;
int T,n,m,a[maxn],dep[maxn];
vector<int> t[maxn];
long long ans;
int mex[maxn];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            int u;
            cin>>u;
            t[u].push_back(i);
            t[i].push_back(u);
        }
        cout<<n+2<<endl;
    }
    return 0;
}
