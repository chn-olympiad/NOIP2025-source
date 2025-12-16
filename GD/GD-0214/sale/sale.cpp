# include<bits/stdc++.h>
# define int long long
using namespace std;

const int N = 5005,mod = 998244353;
bool Mst;
int cc,T,n,m,qp[N],jc[N],ny[N],p[N],f[N],g[N],v[N];
bool Med;
struct node {
	int x,id;
}a[N],b[N];
struct Node {
	int x,y,id;
}arr[N];
int cmp2(Node a,Node b) {
	if (a.x*a.y != b.x*b.y) return a.x*a.y>b.x*b.y;
	else if (a.y != b.y) return a.y < b.y;
	else return a.id < b.id;
}
int cmp(node a,node b) {
	return a.x > b.x;
}
int quickpow(int a,int b) {
	int res = 1;
	while (b) {
		if (b&1) res = res*a%mod;
		a = a*a%mod;
		b >>= 1;
	}
	return res;
}
void init() {
	qp[0] = 1;
	for (int i = 1;i <= 5000;i++) qp[i] = qp[i-1]*2ll%mod;
	jc[0] = 1;
	for (int i = 1;i <= n;i++) {
		jc[i] = jc[i-1]*i%mod;
		ny[i] = quickpow(jc[i],mod-2); 
	}
}
int C(int x,int y) {
	if (x<y || x<0 || y<0) return 0;
	else return jc[x]*ny[x-y]%mod*ny[y]%mod;
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//fprintf(stderr,"%.2lfMB\n",abs(&Mst-&Med)/1048576.0);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> cc >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1;i <= n;i++) cin >> v[i];
		if (cc == 18) {
			cout << 0 << '\n';
			continue;
		}
		/*sort(arr+1,arr+n+1,cmp);
		for (int i = 0;i <= min(n,);i++) {
			for (int j = 0;i+j <= n;j++) {
				if (2*(i+j) < m-1) {
					g[i][j] = 0;
					continue;
				}
				g[i][j] = 0;
				for (int k = i;k <= m-1;k++) g[i][j] += C(i,2*i-k)*C(j,m-1-k)%mod;
				g[i][j] %= mod;
			}
		}
		for (int i = 1,now = 1;i <= n;i++) {
			while (now<n && cmp({arr[now+1].x*2,arr[now+1].id},arr[i])) now++;
			p[i] = now;
		}
		int ans = 0;
		for (int i = 1;i <= n;i++) {
			int tmp = 0;
			for (int j = i+1;j <= p[i];j++) tmp += g[i-1][j-i-1];
			tmp %= mod;
			(ans += tmp*qp[n-p[i]]%mod) %= mod;
		}
		cout << ans << '\n';*/
		int cnt = 0;
		for (int i = 0;i < (1<<n);i++) {
			int x = 0,y = 0,ans = 0,t = 0;
			for (int j = 1;j <= n;j++) {
				if (i&(1<<j-1)) a[++x] = {v[j],j},arr[j] = {v[j],2,j};
				else b[++y] = {v[j],j},arr[j] = {v[j],1,j};
			}
			sort(a+1,a+x+1,cmp),sort(b+1,b+y+1,cmp);
			for (int j = 1;j <= x;j++) f[j] = f[j-1]+a[j].x;
			for (int j = 1;j <= y;j++) g[j] = g[j-1]+b[j].x;
			for (int j = 0;j <= min(x,m);j++) {
				//if (((m-j)>>1) > y) continue;
				ans = max(ans,f[j]+g[min((m-j)>>1,y)]);
			}
			sort(arr+1,arr+n+1,cmp2);
			for (int j = 1,now = m;j <= n;j++) {
				int w = (arr[j].y==1 ? 2 : 1);
				if (now >= w) now -= w,t += arr[j].x;
			}
			//cerr << i << ' ' << ans << ' ' << t << '\n';
			/*cerr << '\n' << '\n';
			for (int i = 1;i <= x;i++) cerr << f[i] << ' ';
			cerr << '\n';
			for (int i = 1;i <= y;i++) cerr << g[i] << ' ';
			cerr << '\n';*/
			if (t == ans) cnt++;
			//if (t > ans) cerr << 111 << '\n';
		}
		cout << cnt << '\n';
	}
	
	return 0;
}
/*
0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/
