#include <bits/stdc++.h>
#define int long long
using namespace std;

#define PII pair<int,int>
#define x first
#define y second

const int N=1010, P=998244353, N1=11;

int C[N][N], p2[N];

void Init()
{
    C[0][0] = 1;
    for(int i=1; i<N; i++)
    {
        C[i][0] = 1;
        for(int j=1; j<N; j++)
            C[i][j] = (C[i-1][j] + C[i-1][j-1]) % P;
    }
    p2[0] = 1;
    for(int i=1; i<N; i++)
        p2[i] = p2[i-1] * 2 % P;
}

int c, T;
int n, m;
int a[N];

namespace Solve1_5
{
    int b[N1], ans;
    vector <PII> v;
    int f[N1][N1*2];
    void Solve()
    {
        ans = 0;
        for(int i=0; i<(1<<n); i++)
        {
            for(int j=1; j<=n; j++)
                b[j] = (i&(1<<(j-1))) ? 2 : 1;
            v.clear();
            memset(f, 0, sizeof(f));
            for(int j=1; j<=n; j++)
                v.push_back({a[j]*2/b[j], a[j]});
            sort(v.begin(), v.end(), [&](PII x, PII y){return x>y;});
            int t = m, res1=0, res2=0;
            for(PII x : v)
                if(t >= x.y*2/x.x)
                    t -= x.y*2/x.x, res1 += x.y;
            for(int j=1; j<=n; j++)
            {
                for(int k=0; k<=m; k++)
                    f[j][k] = f[j-1][k];
                for(int k=b[j]; k<=m; k++)
                    f[j][k] = max(f[j][k], f[j-1][k-b[j]]+a[j]);
            }
            for(int j=0; j<=m; j++)
                res2 = max(res2, f[n][j]);
            if(res1 == res2)
                ans ++;
        }
        cout << ans << '\n';
    }
}

namespace Solvem2
{
    void Solve()
    {
        int ans = 0;
        sort(a+1, a+n+1);
        for(int i=1; i<n; i++)
            if(a[i]>a[n]/2)
                (ans += 1) %= P;
        for(int i=1; i<=n; i++)
            for(int j=i+1; j<n; j++)
                if(a[j]>a[n]/2 && a[i]+a[j]<a[n])
                    (ans += p2[i-1]) %= P;
        cout << (p2[n]-ans+P)%P << '\n';
    }
}

namespace Solvem2n_2
{
    void Solve()
    {
        sort(a+1, a+n+1);
        //cerr << a[1] << ' ' << a[2] << '\n';
        cout << ((a[2]/2<a[1] && a[1]!=a[2]) ? (p2[n]-1+P)%P : p2[n]) << '\n';
    }
}

namespace SolveB
{
    int b[N];
    void Solve()
    {
        sort(a+1, a+n+1, [&](int x, int y){return x>y;});
        for(int i=1; i<=n; i++)
        {
            if(a[i-1] == a[i]) b[i] = b[i-1];
            else b[i] = i-1;
        }
        int ans = 0;
        for(int i=1; i<=n; i++)
        {
            if((m-i)%2 == 0) continue;
            for(int j=i; j<=n; j++)
                if(j-i > (m-i)/2)
                {
                    if(b[j] > i-1)
                        (ans += C[j-1][i-1]) %= P;
                    else
                        (ans += (C[j-1][i-1]-C[j-b[j]-1][i-1-b[j]])) %= P;
                }
        }
        cout << (p2[n]-ans+P)%P << '\n';
    }
}

namespace Solveall
{
    void Solve()
    {
        cout << p2[n] << '\n';
    }
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    Init();
    cin >> c >> T;
    while(T --)
    {
        cin >> n >> m;
        for(int i=1; i<=n; i++)
            cin >> a[i];
        if(n == 1) { cout << "2\n"; continue; }
        if((c>=1 && c<=5)) Solve1_5::Solve();
        else if((c>=7&&c<=9) || (c>=14&&c<=15)) Solvem2::Solve();
        else if((c>=10&&c<=12) || (c>=19&&c<=20)) SolveB::Solve();
        else if(c==17) Solvem2n_2::Solve();
        else if(c==16 || c==18) Solveall::Solve();
    }
    return 0;
}
