#include<bits/stdc++.h>
using namespace std;
const int kMaxN = 5005,mod = 998244353;
int n,m,ans = 0,siz = 0;
int a[kMaxN],b[kMaxN];
int qpow[kMaxN];
bool vis[kMaxN];
struct node {
	int x,y,z,id;
}c[kMaxN];
node e[kMaxN],ee[kMaxN];;
bool cmp(node i,node j){
	if(i.x*j.z != j.x*i.z){
		return i.x*j.z > j.x*i.z;
	}
	if(i.y != j.y){
		return i.y > j.y;
	}
	return i.id < j.id;
}
void dfs(int x){
	if(x == n+1){
		for(int  i = 1;i <= n;i++){
		//	cout << b[i] << " ";
			c[i] = (node){a[i],a[i],b[i],i};
			vis[i] = 0;
		}
	//	cout << '\n';
		sort(c+1,c+1+n,cmp);
		int mm = m;
		int sizz = 0;
		siz = 0;
		for(int i = 1;i <= n;i++){
			if(c[i].z <= mm){
				mm-= c[i].z;
				e[++siz] = c[i];
				vis[i] = 1;
			}
		}
		if(mm == 1){
			e[++siz] = (node){0,0,1,1};
		}
		for(int i = 1;i <= siz;i++){
			if(e[i].z == 1){
				ee[++sizz] = e[i];
			}
		}
	//	for(int i = 1;i <= n;i++){
		//	cout << c[i].x << " " << c[i].y << " " << c[i].z << " " << c[i].id << '\n';
		//}
		//cout << "!\n";
		for(int i = 1;i <= sizz;i++){
		//	cout << ee[i].x << " " << ee[i].y << " " << ee[i].z << " " << ee[i].id << '\n';
		}
		//cout << '\n';
		for(int i = 1;i <= n;i++){
		//	cout << vis[i] << c[i].z << " " << c[i].y << (sizz >= 2?ee[sizz].y+ee[sizz-1].y :0)<<'\n';
			if(vis[i] == 0&&c[i].z == 2&&sizz >= 2&&ee[sizz].y+ee[sizz-1].y < c[i].y){
				return;
			}
		}
		ans ++;
		return;
	}
	b[x] = 1;
	dfs(x+1);
	b[x] = 2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T,t;
	cin >> T >> t;
	while(t--){
		ans = 0;
		cin >> n >> m;
		qpow[0] = 1;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
			qpow[i] = (qpow[i-1]*2)%mod;
		}
		if(m==2*n-1){
			ans = qpow[n];
		}else if(m == 2){
			sort(a+1,a+1+n);
			reverse(a+1,a+1+n);
			ans  = qpow[n];
		//	for(int i = 1;i <= n;i++){
		//		cout << a[i] << " ";
		//	}
		//	cout << '\n';
			for(int i = 1;i <= n;i++){
				int maxn = 0;
				for(int j = 1;j < i;j++){
					maxn = max(maxn,a[j]);
				}
				if(maxn >= a[i]*2){
					continue;
				}
				for(int j = i+1;j <= n;j++){
					if(a[i] + a[j] < maxn){
						ans = (ans + mod - qpow[n-j])%mod;
					}
					maxn = max(maxn,a[j]);
				}
				if(maxn > a[i]){
					ans = (ans + mod - 1)%mod;
				}
			}
		}else{
			dfs(1);
		}
		cout << ans << '\n';
	}
	return 0;
}
