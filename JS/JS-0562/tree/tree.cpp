#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<int>a[10001];
ll w[8010];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
        memset(a,0,sizeof(0));
        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            int p;
            cin>>p;
            a[i].push_back(p);
            a[p].push_back(i);
        }
    }
}
