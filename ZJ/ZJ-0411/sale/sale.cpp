#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M = 1e5 + 5 , N = 5e4 + 5;
const int mod = 998244353;
int n , m;
struct node{
	int yuan , id;
	double bi;
	int zji;
};
node c[N];
node d[N];
int ji[N];
int dp[5][M];
int ans = 0;
bool cmp(node x , node y){
	if(x.bi != y.bi){
		return x.bi > y.bi;
	}
	else if(x.yuan != y.yuan){
		return x.yuan > y.yuan;
	}else{
		return x.id < y.id;
	}
}
bool cmp2(node x , node y){
	return x.yuan > y.yuan;
}
int qiu(){
	//cout << "qi";
//	for(int i=1;i<=n;i++){
//		cout << " " << ji[i];
//	}
	//cout << endl;
	for(int i=1;i<=n;i++){
		c[i].yuan = d[i].yuan;
		c[i].id = d[i].id;
		c[i].bi = 1.0 * c[i].yuan / ji[i];
		c[i].zji = ji[i];
	//	cout << "sheng " << c[i].id << " " << c[i].yuan << " " << c[i].bi << " " << c[i].zji << endl;
	}
	sort(c + 1 , c + n + 1 , cmp);
	int sum = 0;
	int lst = m;
	for(int i=1;i<=n;i++){
		if(c[i].zji <= lst){
	//		cout << "dsu " << i << " " << c[i].zji << " " << c[i].yuan << endl;
			sum += c[i].yuan; 
			lst -= c[i].zji;
		} 
	}
	for(int j=0;j<=1;j++){
		for(int i=0;i<=m;i++){
			dp[j][i] = 0;
		}
	}
	int sum2 = 0;
	int fu = 0;
	for(int i=1;i<=n;i++){
	//	cout << i << " " << c[i].yuan << endl;
		for(int j=m;j>=0;j--){	
			if(j >= c[i].zji) dp[fu][j - c[i].zji] = max(dp[fu ^ 1][j] + c[i].yuan , dp[fu][j - c[i].zji]);
			else dp[fu][j] = max(dp[fu ^ 1][j] , dp[fu][j]); 
		//	cout << "xr " << c[i].yuan << " " <<  dp[fu][j - c[i].zji] << endl;
		//	cout << "sjid " << fu  << " " << j - c[i].zji << " " << dp[fu][j - c[i].zji] << endl;		
		}
		
		fu ^= 1;
	}
	for(int j=0;j<=1;j++){
		for(int i=0;i<=m;i++){
			sum2 = max(sum2 , dp[j][i]);
		}
	}
	//cout << "!!!" << sum << " " << sum2 << endl;
	if(sum == sum2) return 1;
	else return 0;
}
void dg(int cnt , int zhi){
	if(cnt == n){
		ans += qiu();
		ans %= mod;
		return ;
	}
	ji[cnt + 1] = 1;
	dg(cnt + 1 , 1);
	ji[cnt + 1] = 2;
	//cout << cnt + 1 << " " << ji[cnt + 1] << endl;
	dg(cnt + 1 , 2);
	return ; 
} 
signed main(){
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	int ci , t;
	cin >> ci >> t;
	while(t--){
		bool flag1 = true; 
		cin >> n >> m;
		for(int i=1;i<=n;i++){
			cin >> d[i].yuan;
		//	cout << "youl" << d[i].yuan << " " << endl;
			d[i].id = i;
			if(d[i].yuan != d[i - 1].yuan && i != 1){
				flag1 = false;
			}
			ji[i] = 0;
			
		}
		ans = 0;
		for(int j=0;j<=1;j++){
			for(int i=0;i<=m;i++){
				dp[j][i] = 0;
			}
		}
		//
		if(flag1){
			int p = 2;
			int b = 1;
			int z = n;
			while(z != 0){
				if(z % 2 == 1){
					b = b % mod * p % mod;
					b %= mod;
					z--;
				}else{
					p = p % mod * p % mod;
					p %= mod;
					z /= 2; 
				}
			}
			cout << b << endl;
		}
		//
		else if(m == 2){
			int p = 2;
			int b = 1;
			int z = n;
			while(z != 0){
				if(z % 2 == 1){
					b = b % mod * p % mod;
					b %= mod;
					z--;
				}else{
					p = p % mod * p % mod;
					p %= mod;
					z /= 2; 
				}
			}
			
		}
		// 
		//
		else if(m == 2 * n - 1){
			int p = 2;
			int b = 1;
			int z = n;
			while(z != 0){
				if(z % 2 == 1){
					b = b % mod * p % mod;
					b %= mod;
					z--;
				}else{
					p = p % mod * p % mod;
					p %= mod;
					z /= 2; 
				}
			}
			cout << b << endl;
		}
		//
		//
		else if(m == 2 * n - 2){
			//cout << "husfd" << endl;
			int p = 2;
			int b = 1;
			int z = n;
			while(z != 0){
				if(z % 2 == 1){
					b = b % mod * p % mod;
					b %= mod;
					z--;
				}else{
					p = p % mod * p % mod;
					p %= mod;
					z /= 2; 
				}
			}
			sort(d + 1 , d + n + 1 , cmp2);
		//	cout << "zds" << d[40].yuan << endl; 
		//	cout << d[n].yuan << " " << d[n - 1].yuan << " !!! " << endl;
			if(d[n].yuan * 2 > d[n - 1].yuan && d[n].yuan * 2 != d[n - 1].yuan * 2){
				b--;
			}
			 
			cout << b << endl;
		}
		//
		else{
			dg(0 , 0);
			cout << ans << endl;
		}
		
	}
}
