#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int a[N];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {

        cin>>a[i];
        a[i]+=a[i-1];
    }
    for(int i=1;i<=m;i++)
    {
        int l,r,id;
        cin>>l>>r>>id;
        int ans=0;
        for(int j=l+id-1;j>=id;i--)
        {
            ans=max(ans,a[j]-a[j-l]);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
