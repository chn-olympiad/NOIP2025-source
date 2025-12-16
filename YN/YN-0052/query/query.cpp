#include <iostream>

using namespace std;
const int N=5e4+5;
long long sum[N], ans, maxn[N];
int a[N], n, m, p;
int main()
{
    freopen("query.in", r, stdin);
    freopen("query.out", w, stdout);
    cin >> n;
    for(int i=1; i<=n; i++) cin >> a[i];
    for(int i=1; i<=n; i++)
        sum[i]=sum[i-1]+a[i];
    cin >> p;
    while(p--)
    {
        int L, R;
        cin >> L >> R;
        for(int i=1; i<=n; i++)
            for(int k=L-1; k<R; k++)
                for(int j=0; j<=k; j++)
                {
                    if(i-j-1<=0) break;
                    if(i+k-j>n) continue;
                    long long val=sum[i+k-j]-sum[i-j-1];
                    maxn[i]=max(maxn[i], val);
                }
        ans=maxn[1];
        maxn[1]=0;
        for(int i=2; i<=n; i++)
        {
            ans^=i*maxn[i];
            cout << maxn[i] << " ";
            maxn[i]=0;
        }
        cout << ans << endl;
    }
    return 0;
}
