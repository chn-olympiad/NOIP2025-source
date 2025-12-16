#include <bits/stdc++.h>
using namespace std;

#define int long long
#define ull unsigned long long
const int N = 5e4+5,Q = 1024;
int n,T,a[N],sum[N],q[N],st_max[25][N],st_min[25][N],log2int[N];
ull total;

void init()
{
    for(int i = 2;i <= n;i++) log2int[i] = log2int[i/2]+1;
    for(int i = 1;i <= n;i++) st_max[0][i] = st_min[0][i] = sum[i];
    for(int i = 1;i <= 20;i++)
    {
        for(int j = 1;j+(1<<i)-1 <= n;j++)
        {
            st_min[i][j] = min(st_min[i-1][j],st_min[i-1][j+(1<<i-1)]);
            st_max[i][j] = max(st_max[i-1][j],st_max[i-1][j+(1<<i-1)]);
        }
    }
    return;
}

int get_max(int l,int r)
{
    int lg2 = log2int[r-l+1];
    return max(st_max[lg2][l],st_max[lg2][r-(1<<lg2)+1]);
}

int get_min(int l,int r)
{
    int lg2 = log2int[r-l+1];
    return min(st_min[lg2][l],st_min[lg2][r-(1<<lg2)+1]);
}

signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for(int i = 1;i <= n;i++) cin >> a[i];
    cin >> T;
    for(int i = 1;i <= n;i++) sum[i] = sum[i-1]+a[i];
    init();
    while(T--)
    {
        int l,r;
        cin >> l >> r;
        total = 0;
        for(int i = 1;i <= n;i++)
        {
            int the_ans = -1e18;
            for(int al = max(1ll,i-r+1);al <= max(1ll,i-l+1);al++)
            {
                the_ans = max(the_ans,get_max(max(i,min(n,al+l-1)),max(i,min(n,al+r-1)))-sum[al-1]);
            }
            total ^= (ull)i*the_ans;
        }
        cout << total << '\n';
    }
    return 0;
}
