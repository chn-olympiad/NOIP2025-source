//Author:ZhuHua14
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 5e3 + 5;
const int MOD = 998244353;
int c,t,n,m;
struct Node{
	int w,id,op,rate;
	//op -> noww 
	void print(){
		cerr << w << ' ' << id << ' ' << op << ' ' << rate << '\n';
	}
};
// /2 -> *2 ;
Node a[MAXN];

bool cmp(Node x,Node y){
	return x.w > y.w;
}

bool cmp2(Node x,Node y){
	if(x.rate == y.rate) return x.w > y.w;
	else return x.rate > y.rate;
}
//只有前m个是有用的 


//暴力：（不对） 

void solve1(){
	Node tmp[MAXN];
	ll ans = 0,rw = 0,maxw = 0,tmpm = m;
	ll f[2][MAXN * 3];
	for(int t = 0; t <= ((1 << n) - 1); t++){
		cerr << t << '\n';
		memset(f,0,sizeof(f));
		int tmpt = t;
		tmpm = m;
		for(int i = 1; i <= n; i++){
			tmp[i] = a[i];
			if(tmpt & 1) tmp[i].op = 2;
			else tmp[i].op = 1;
			tmp[i].rate = (tmp[i].op == 2)? (tmp[i].w):(tmp[i].w * 2ll);
			tmpt >>= 1;
		}
		sort(tmp + 1,tmp + 1 + n,cmp2);
		for(int i = 1; i <= n; i++){
			tmp[i].print();
		}
		rw = 0;
		for(int i = 1; i <= n; i++){
			if(tmpm >= tmp[i].op){
				rw += tmp[i].w;
				tmpm -= tmp[i].op;
			}
		}
		//f[i][j] = max(f[i - 1][j],f[i - 1][j - v[i]] + w[i])
		for(int i = 1; i <= m; i++){
			if(i >= tmp[i].op){
				f[1 % 2][i] = tmp[i].w;
			}
			else{
				f[1 % 2][i] = 0;
			}
		}
		for(int i = 2; i <= n; i++){
			for(int j = 1; j <= m; j++){
				//cerr << i << ' ' << j << ' ' << j - tmp[i].op << '\n';
				if(j >= tmp[i].op){
					f[i % 2][j] = max(f[(i - 1) % 2][j],f[(i - 1) % 2][j - tmp[i].op] + tmp[i].w);
				}
				else{
					f[i % 2][j] = f[(i - 1) % 2][j];
				}
			}
		}

		maxw = f[n ^ 1][m];
		cerr << rw << ' ' << maxw << '\n';
		if(maxw == rw) ans++;
		cerr << "\n---\n";
	}
	cout << ans;
	exit(0);
}


int main(){
//	freopen("sale1.in","r",stdin);
//	freopen("sale.out","w",stdout);	
	freopen("sale.err","w",stderr);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i].w;
		}
		sort(a + 1,a + 1 + n,cmp);
		for(int i = 1; i <= n; i++){
			a[i].id = i;
		}
		if(n <= 10) solve1(); 
		//if(m == 2) solve2();
		
	}
	return 0;
}

/*
0 1
3 2
1 3 5
*/
