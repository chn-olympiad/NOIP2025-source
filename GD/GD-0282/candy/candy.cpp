#include<bits/stdc++.h>
#define int long long
#define FOR(i,a,b) for(int i=(int)(a);i<=(int)(b);i++)
using namespace std;
const int N = 1e5+5;
int n,m,mn=2e18+1,pre[N],ans;
struct node { int x,y; } a[N];
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    FOR(i,1,n) cin>>a[i].x>>a[i].y, mn=min(mn,a[i].x+a[i].y);
    sort(a+1,a+n+1,[](node &xx,node &yy) { return xx.x<yy.x; });
    FOR(i,1,n) pre[i] = pre[i-1]+a[i].x;
    FOR(k,0,n) { // 枚举取 k 个最小的 x[i]
    	if(m < pre[k]) break;
        int t = (m-pre[k])/mn;
        int sum = t*2;
        ans = max(ans,k+sum);
    } 
    cout<<ans;
    return 0;
}

