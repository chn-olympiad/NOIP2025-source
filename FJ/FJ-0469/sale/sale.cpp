#include <bits/stdc++.h>
#define ll long long
#define lowbit(x) ((x) & -(x))
#define N 5003
#define M 998244353

struct thi {
	int val;
	int typ;
};

int n,m;
int cnt;
int ccc[N][N];
int a[N],u[2 * N],ud[2 * N],tu[3 * N];
int tree[3 * N];
thi v[2 * N];

std::map< int, int > mp;

void add(int x,int d){
	while(x <= cnt){
		tree[x] += d;
		x += lowbit(x);
	}
}

int query(int x){
	int ans = 0;
	while(x > 0){
		ans += tree[x];
		x -= lowbit(x);
	}
	return ans;
}

void init(){
	int h = N - 3;
	for(int i = 0;i <= h;i++){
		for(int j = 0;j <= i;j++){
			if(j == 0 || j == i){
				ccc[i][j] = 1;
				continue;
			}
			ccc[i][j] = (ccc[i - 1][j - 1] + ccc[i - 1][j]) % M;
		}
	}
}

int C(int x,int y){
	if(y > x || y < 0){
		return 0;
	}
	return ccc[x][y];
}

ll qpow(ll ta,ll tb){
	ll ans = 1;
	while(tb){
		if(tb & 1){
			ans = (ans * ta) % M;
		}
		ta = (ta * ta) % M;
		tb >>= 1;
	}
	return ans;
}

ll Mod(ll ta){
	return ((ta % M) + M) % M;
}

void solve(){
	mp.clear();
	scanf("%d %d",&n,&m);
	for(int i = 1;i <= n;i++){
		scanf("%d",&a[i]);
		v[i + n].val = v[i].val = a[i];
		v[i].typ = 2;
		v[i + n].typ = 1;
		tu[i] = a[i];
		tree[i] = 0;
	}
	std::sort(v + 1,v + (2 * n) + 1,[](thi x,thi y){
		return x.val * x.typ > y.val * y.typ;
	});
	for(int i = (2 * n) - 1;i > 0;i--){
		u[i] = u[i + 1];
		ud[i] = ud[i + 1];
		if(v[i + 1].typ == 2){
			u[i]++;
			ud[i] = std::max(ud[i],v[i + 1].val);
		}
	}
	cnt = n;
	for(int i = 1;i <= 2 * n;i++){
		if(v[i].typ == 1){
			tu[++cnt] = v[i].val - ud[i] - 1;
		}
	}
	std::sort(tu + 1,tu + cnt + 1);
	for(int i = 1;i <= cnt;i++){
		mp[tu[i]] = i;
	}
	int x = 0;
	int y = 0;
	ll ans = 0;
	for(int i = 1;i <= 2 * n;i++){
		if(v[i].typ == 1){
			ll tmp = query(mp[v[i].val - ud[i] - 1]);
//			std::cout << v[i].val << " " << ud[i] << " " << tmp << " " << x << " " << y << " " << m - 1 - y << " " << C(x - 1,m - 1 - y) << '\n';
			tmp = (tmp * C(x - 1,m - 1 - y)) % M;
			tmp = (tmp * qpow(2,u[i])) % M;
			ans = (ans + tmp) % M;
		}else{
			add(mp[v[i].val],1);
		}
		if(v[i].typ == 2) x++;
		else y++;
	}
	printf("%lld\n",Mod(qpow(2,n) - ans));
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int _ = 1;
	std::cin >> _ >> _;
	while(_--){
		solve();
	}
	return 0;
}

