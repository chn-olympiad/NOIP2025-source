#include<bits/stdc++.h>
using namespace std;
long long n, m, f[6000100], a[100001], b[100001], v[6000100], w[6000100];
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(long long i = 1;i <= n;i++)
    {
        cin >> a[i] >> b[i];
        v[++v[0]] = a[i];
        w[v[0]] = 1;
        long long t = 1;
        while((t * (a[i] + b[i])) < m)
        {
            v[++v[0]] = t * (a[i] + b[i]);
            w[v[0]] = 2 * t;
            t *= 2;
        }
        long long s = (m / (a[i] + b[i]));
        v[++v[0]] = (s - t / 2) * (a[i] + b[i]);
        w[v[0]] = (s - t/ 2) * 2;
    }
    for(long long i = 1;i <= v[0];i++)
    {
        for(long long j = m;j >= v[i];j--)
        {
            f[j] = max(f[j], f[j - v[i]] + w[i]);
        }
    }
    cout << f[m];
    fclose(stdin);
    fclose(stdout);
    return 0;
}
