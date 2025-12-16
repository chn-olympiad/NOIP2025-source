#include <bits/stdc++.h>
using namespace std;
#define ull unsigned long long
int n;
ull a[50010];
ull qu(int l,int r)
{
    return a[r]-a[l-1];
}
ull work(int x,int pos)
{
    ull res=0;
    for(int i=max(pos-x+1,1);i<=pos&&i+x-1<=n;i++)
    {
        res=max(res,qu(i,i+x-1));
    }
    return res;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        a[i]+=a[i-1];
    }
    int q=0;
    cin>>q;
    ull ans=0;
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        ans=0;
        for(ull i=1;i<=n;i++)
        {
            ull k=0;
            for(int j=l;j<=r;j++)
            {
                k=max(k,work(j,i));
            }
            ans^=i*k;
        }
        cout<<ans<<endl;
    }
    return 0;
}
