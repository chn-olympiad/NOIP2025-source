#include<bits/stdc++.h>
using namespace std;
int n,q,t;
long long qz[50005],a[50005];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for(int i=1;i<=n;i++)
    {
        cin >> a[i];
        qz[i]=qz[i-1]+a[i];
    }
    cin >> q;
    while(q--)
    {
        int l,r;
        cin >> l >> r;
        long long ans;
        for(int i=1;i<=n;i++)
        {
            long long tmp=0;
            for(int j=i+l-1;j<=min(i+r-1,n);j++)
            {
                tmp=max(tmp,qz[j]-qz[i-1]);
            }
            for(int j=i-l+1;j>=max(0,i-r+1);j--)
            {
                tmp=max(tmp,qz[i]-qz[j-1]);
            }
            if(i==1)
            {
                ans=tmp;
            }
            else
            {
                ans^=(1ll*i*tmp);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
