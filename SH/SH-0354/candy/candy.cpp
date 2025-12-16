#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100009
int n,m,mn = 1e18;
struct node{ int a,b; } x[N];
bool cmp(node x,node y){ return x.a < y.a; }
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0); cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i = 1;i <= n;i++) cin>>x[i].a>>x[i].b,mn = min(mn,x[i].a + x[i].b);
	sort(x + 1,x + n + 1,cmp);
	int ans = 0,sum = 0;
	for(int i = 0;i <= n;i++){
		sum += x[i].a;
		ans = max(ans,(m - sum) / mn * 2 + i);
	}
	cout<<ans<<endl;
	return 0;
}

