#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
mt19937 rnd(random_device{}());
const int mod=998244353,inf=0x3f3f3f3f3f3f3f3f;
const int N=2e5+10,M=2e5+10;
int n,m;
int a[N];
int maxr,minl=inf;
int L[N],R[N],s[N];
pair<int,int>q[N];
vector<int>v[N];
int l,r;
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for ( int i = 1 ; i <= n ; i++ )cin >> a[i];
    for ( int i = 1 ; i <= n ; i++ )s[i]=s[i-1]+a[i];
    cin >> m;
    for ( int i = 1 ; i <= m ; i++ )
    {
        cin >> L[i] >> R[i];
        maxr=max(maxr,R[i]);
        minl=min(minl,L[i]);
    }
    for ( int i = 1 ; i <= n; i++ )v[i].resize(maxr-minl+1);
    for ( int i = minl ; i <= maxr ; i++ )
    {
        l=1,r=0;
        for ( int j = 1 ; j <= n ; j++ )
        {
            if(j+i-1<=n)
            {
                while(l<=r&&s[q[r].second]-s[q[r].first-1]<=s[j+i-1]-s[j-1])r--;
                q[++r]={j,j+i-1};
            }
            while(q[l].second<j)l++;
            v[j][i-minl]=s[q[l].second]-s[q[l].first-1];
            // cerr << v[j][i-minl] << " ";
        }
        // cerr << endl;
    }
    for ( int i = 1 ; i <= m ; i++ )
    {
        unsigned int output=0;
        for ( int j = 1 ; j <= n ; j++ )
        {
            int ans=-inf;
            for ( int k = L[i] ; k <= R[i] ; k++ )
                ans=max(ans,v[j][k-minl]);
            // cerr << ans << " ";
            // ans*=j;
            unsigned int xr;
            if(ans>=0)xr=ans;
            else xr=0ull+ans;
            // cerr << xr << " ";
            output^=xr*(unsigned int)j;
        }
        // cerr << endl;
        cout << output << endl;
    }
    return 0;
}
//!noip@Nov29,2025:dream
/*
n^2q 是简单的。每个点为左右端点的和算一下然后枚举左边用了多少右边滑动窗口一下就好了
15pts。

有一个 $n^2\log n+nq\log n$ 的做法。就是枚举区间然后用线段树做区间 max。
然后询问的时候每个点线段树查一下。有一个 r<=32 的性质可以用这个做。+15

n^2log 上的 log 也许可以去掉。每个区间都有一个适用范围，单调队列就能做到 O(nR)。
+5

10：15 键盘坏了是何意味
换了一个新键盘

11:09 写完 30pts
*/
/*
./a.out < query1.in > query.out
diff query.out query1.ans
./a.out < query2.in > query.out
diff query.out query2.ans
./a.out < query3.in > query.out
diff query.out query3.ans
./a.out < query5.in > query.out
diff query.out query5.ans

*/