#include<bits/stdc++.h>
#define int long long
#define endl '\n'

using namespace std;

const int mod = 998244353;

struct str{
	double v;
	int w;
}arr[1000005];

bool cmp(str a,str b){
	if(a.v == b.v){
		return a.w > b.w;
	}
	return a.v > b.v;
}

int tt,n,m,num[3],nxt[1000005],fact[1000005],inv_fact[1000005],l,ans,lst;

int ksm(int a,int b){
	int ans = 1;
	while(b != 0){
		if(b % 2 == 1){
			ans = ans * a % mod;
		}
		a = a * a % mod;
		b /= 2;
	}
	return ans;
}

int C(int a,int b){
	return fact[a] * inv_fact[b] % mod * inv_fact[a-b] % mod;
}

int get_num(int a,int b,int c){
	c -= a;
	if(b > c){
		return 0;
	}
	a = c - b;
	b -= a;
	swap(a,b);
	return C(a + b,a);
}

signed main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	fact[0] = 1;
	for(int i=1;i<=1e6;i++){
		fact[i] = fact[i-1] * i % mod;
	}
	inv_fact[1000000] = ksm(fact[1000000],mod - 2);
	for(int i=1e6-1;i>=0;i--){
		inv_fact[i] = inv_fact[i+1] * (i + 1) % mod;
	}
	cin >> tt >> tt;
	while(tt--){
		l = ans = lst = 0;
		memset(num,0,sizeof num);
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin >> arr[i].v;
			arr[i].w = 1;
			arr[n+i] = (str){arr[i].v / 2,2};
		}
		n *= 2;
		sort(arr + 1,arr + 1 + n,cmp);
		for(int i=n;i>=1;i--){
			nxt[i] = lst;
			if(arr[i].w == 1){
				lst = arr[i].v;
			}
		}
		for(int i=1;i<=n;i++){
			if(arr[i].w == 2){
				num[1]--;
				num[2]++;
				if(arr[i].v * 2 > arr[l].v + nxt[i]){
					ans = (ans + get_num(num[1] - 1,num[2] - (i - l),m - (i - l) * 2) * ksm(2,n / 2 - num[0]) % mod) % mod;
				}
			}
			else{
				num[1]++;
				num[0]++;
				l = i;
			}
		}
		cout << (ksm(2,n / 2) - ans + mod) % mod <<endl;
	}
	
	return 0;
}
