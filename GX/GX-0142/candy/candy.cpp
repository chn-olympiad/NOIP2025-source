#include <iostream>
using namespace std;
const int MAXN = 100005;
int n,m,num[MAXN],x[MAXN],y[MAXN],f[MAXN];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for (int i = 1;i <= n;i++)
    {
        cin >> x[i] >> y[i];
    }
    for (int i = 1;i <= n;i++)
    {
        for (int j = 0;j <= m;j++)
        {
            int w = (num[i] % 2 == 0) ? y[i] : x[i];
            if (f[j] < f[j - w] + 1)
            {
                f[j] = f[j - w] + 1;
                num[i]++;
            }
        }
    }
    cout << f[m] << endl;
    return 0;
}
