#include<bits/stdc++.h>
using namespace std;
unsigned long long n,q,a[50005],b[50005],c[50005],L,R,res;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i = 1;i <= n;i++)
    {
        cin>>a[i];
        b[i] = b[i - 1] + a[i];
    }
    cin>>q;
    while(q--)
    {
        cin>>L>>R;
        for(int i = 1;i <= n;i++) c[i] = 0;
        for(int i = L;i <= R;i++)
        {
            for(int j = 1;j <= (n - i + 1);i++)
            {
                for(int k = j;k <= (j + i - 1);k++)
                {
                    c[k] = max(c[k],(b[j + i] - b[j]));
                }
            }
        }
        res = 0;
        for(int i = 1;i <= n;i++) res ^= c[i] * i;
        cout<<res<<'\n';
    }
    return 0;
}
