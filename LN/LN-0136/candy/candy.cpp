#include <bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans1=0;
const int maxn = 1e5+10;
int a[maxn],b[maxn],c[maxn];
void dfs(int num,int pos,int op,int price){
	if(price >= m||pos >= n){
		//if(price > m) ans1 -=1;
		ans1 = max(ans1,num);
		//cout << " hello kitty 0" << " " << endl;
		return;
	}
		dfs(num,pos+1,0,price);
		if(op==0){
			//cout << " hello kitty 0" << " " << endl;
			dfs(num+1,pos,1,price+a[pos]);
		
		}
		if(op==1){
			//cout << " hello kitty 1" << " " << endl;
			dfs(num+1,pos,0,price+b[pos]);

		}
	return;
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n; i++)cin >> a[i] >> b[i];
	for(int i = 1; i <= n; i++){c[i] = a[i] + b[i];}
	int ans = 0;
	for(int i = 1; i <= n; i++){
		if(a[i] >= b[i])ans++;
	}
	if(ans >= n||n==1){
		int ansf=0;
		sort(c+1,c+1+n);
	    sort(a+1,a+1+n);
	    int kl,ql;
	    for(int i = 1; i <= n; i++){kl = c[1];ql = a[1];}
	    if(m%kl==0){
			ansf = (m/kl)*2;
		}else if(m%kl != 0){
			ansf = (m/kl)*2;
			while(m-ansf*kl >= 0){
				if(m-ansf*kl >= ql){
					ansf += (m-ansf*kl/2)/ql;
				}else ansf = ansf;
			}
		}
		cout << ansf << '\n';
		return 0;
	}
	int cnt;
	for(int i = 1; i <= n; i++){
		if(a[i]==b[i]) cnt++;
	}
	//cout << "hello kitty";
	if(cnt >= n){
		//cout << "ccf";
		int mina = 0x3f3f3f3f3f;
		for(int i = 1; i <= n;i++){mina = min(mina,a[i]);}
		int sumx = 0;
		sumx = m/mina;
		cout << sumx << '\n';
		return 0;
	}
	else if(n >= 2 && n <= 10){
		dfs(0,1,0,0);
		cout << ans1 << '\n';
		return 0;
	}
}

