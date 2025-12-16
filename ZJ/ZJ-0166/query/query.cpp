#include<bits/std++.h>
using namespace std;
constexpr int MAXN=3e3;
long long ans[MAXN][MAXN];
long long a[MAXN],pre[MAXN];
int main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];
    for(int i=1;i<=n;i++)
    {
        for(int j=i;j<=n;j++)
        {
            ans[j-i+1][i]=max(ans[j-i+1][i],pre[j]-pre[i-1]);
        }
    }
    int q;
    cin>>q;
    for(int i=0;i<q;i++)
    {
        int l,r;
        cin>>l>>r;
        for()
    }
}