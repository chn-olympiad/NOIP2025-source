#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005;
const ll mod = 998244353;
struct T{
	ll val;
	ll a;
	int pos;
	bool operator< (const T &x)const{
		if(val == x.val) return a < x.a;
		return val < x.val;
	}
}b[N];
ll aa[N];
int c,t;
int p[N];
int n,m;
bool next(){
	for(int i = 1;i <= n;i++){
		if(p[i] == 1){
			p[i] = 2;
			continue;
		}
		else{
			p[i] = 1;
			return 1;
		} 
	}
	return 0;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1;i <= n;i++) cin >> aa[i];
		for(int i = 1;i <= n;i++)
			p[i] = 2;
		ll ans = 0;
		do{
			int sum = 0;
			for(int i = 1;i <= n;i++){
				b[i].val = aa[i]*p[i];
				b[i].a = aa[i];
				b[i].pos = i;
			}
			sort(b+1,b+n+1);
			int lst = -1;
			bool k = true;
			for(int i = n;i >= 1;i--){
				if(sum+2/p[b[i].pos] > m){
					if(b[lst].a < b[i].a) 
					if(lst == -1)
						break;
					bool find = 0;
					for(int j = i-1;j > 0;j--){
						if(p[b[j].pos] == 2){
							find = true;
							if(b[j].a+b[lst].a < b[i].a){
								k = false;
							} 	
							break;
						}
					}
					if(!find){
						if(b[lst].a < b[i].a) k= false;
					}
					break;
				}
				if(sum+2/p[b[i].pos] >= m) break;
				sum += 2/p[b[i].pos];
				if(p[b[i].pos] == 2) lst = i;
			}
			if(k) ans++;
		}while(next());
		cout << ans << '\n';
	}
	return 0;
}

