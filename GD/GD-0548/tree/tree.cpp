#include<bits/stdc++.h>
using namespace std;
const int N = 1e4 + 10;
const int INF = 0x3f3f3f;
const int mod = 998244353;
#define ll long long 

int n , m , dpst;

int head[N] , ne[N] , to[N] , w[N] , id , cnt[N];

void add(int x, int y , int z){
	id++;
	ne[id] = head[x];
	cnt[x]++;
	to[id] = y;
	w[id] = z;
	head[x] = id;
}

int dep[N] , ans[N];

void build(int id){
	for(int i = head[id] ; i ; i = ne[i]){
		dep[to[i]] = dep[id] + 1;
		if(dep[to[i]] > dpst) dpst = dep[to[i]];
		build(to[i]);
	}
}

int work(int id){
	if(cnt[id] == 0) return 1;
	int ans = 0 , maxx = -INF , k;
	for(int i = head[id] ; i ; i = ne[i]){
		k = work(to[i]);
		ans += k;
		maxx = max(maxx , cnt[to[i]] + 2);
	}
	//cout << ans <<"  " << maxx << endl;
	ans += maxx;
	return ans;
}

int main(){
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	int t;
	cin >> t;
	while(t--){
		cin >> n >> m;
		id = 0 , dpst = -INF;
		for(int i = 1 ; i <= n ; i++){
			cnt[i] = 0;
			ne[i] = 0;
			to[i] = 0;
			head[i] = 0;
		}
		for(int i = 2 , x ; i <= n ; i++){
			cin >> x;
			//add(i , x , 1);
			add(x , i , 1);
		}
		build(1);
		cout << work(1) << endl;
	}
	return 0;
} 

/*
!noip@Nov29,2025:dream

1
13 12
1 1 2 2 5 4 6 6 8 9 9 12



*/
