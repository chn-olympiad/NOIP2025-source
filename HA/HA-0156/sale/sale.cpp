#include<bits/stdc++.h>
#define ll long long
#define ld long double
#define max(a , b) a > b ? a : b

const ll mod = 998244353;

using namespace std;

int c , T;
ll n , m , dfs_ans , ans , num , fvv;

struct node{
	
	ld xjb , a , w , id;
	
}sb[50005];

ll qsm(ll x , ll y){
	
	ll sum = 1;
	
	while(y){
		
		if(y & 1)sum = sum * x % mod;
		
		x = x * x % mod;
		
		y >>= 1;
		
	}
	
	return sum % mod;
	
}

void dfs(ll p , ll ans_n , ll m_n){
	
	if(p > n){
		
		dfs_ans = max(dfs_ans , ans_n);
		
		return;
		
	}
	
	if(m_n >= sb[p].w)dfs(p + 1 , ans_n + sb[p].a , m_n - sb[p].w);
	
	dfs(p + 1 , ans_n , m_n);
	
	return;
	
}

bool cmp(node j ,node k){
	
	return j.xjb > k.xjb;
	
}

bool cmp2(node j , node k){
	
	return j.id < k.id;
	
}

void dp(){
	
	for(int i = 1 ; i <= n ; i ++)sb[i].xjb = sb[i].a / sb[i].w;
	
	sort(sb + 1 , sb + 1 + n , cmp);
	
	int m_n = m;
	
	for(int i = 1 ; i <= n ; i ++)
		if(m_n >= sb[i].w){
			
			ans += sb[i].a;
			
			m_n -= sb[i].w;
			
		}
		
	sort(sb + 1 , sb + 1 + n , cmp2);
	
	return;
	
}

void nxp(ll p){
	
	if(p > n){
		
		dp();
		
		dfs(1 , 0 , m);
		
		if(ans == dfs_ans)num ++;
		
		ans = dfs_ans = 0;
		
		return;
		
	}
	
	sb[p].w = 2 , nxp(p + 1);
	
	sb[p].w = 1 , nxp(p + 1);
	
	return;
	
}

int main(){
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);

	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	
	cin >> c >> T;
	
	if(c == 18){
		
		while(T --){
			
			cin >> n;
			
			for(int i = 1 ; i <= n ; i ++)cin >> fvv;
			
			cout << qsm(2 , n) % mod << "\n";
			
		}
		
		return 0;
		
	}
	
	while(T --){
		
		cin >> n >> m;
	
		for(int i = 1 ; i <= n ; i ++)cin >> sb[i].a , sb[i].id = i;
		
		nxp(1);
		
		cout << num % mod << "\n";
	
	}

	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
