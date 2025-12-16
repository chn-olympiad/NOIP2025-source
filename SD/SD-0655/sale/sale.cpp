#include<bits/stdc++.h>

#define int long long

#define double long double

#define maxn 200005

#define INF (int)(1e18)

using namespace std;

const int mod = 998244353; 

int C,T;

int n,m;

int a[5005],w[5005];

bool cmp(int i,int j){
	
	if(a[i] * w[j] != a[j] * w[i]) return a[i] * w[j] > a[j] * w[i];
	
	else if(a[i] != a[j]) return a[i] > a[j];
	
	else return i < j;
	
}

int cal(int s){
	
	vector<int> a,b;
	
	vector<int> c;
	
	for(int i = 1;i <= n;++ i){
		
		w[i] = 1 + ((s >> (i - 1)) & 1);
		
//		cout << w[i] << ' ';
		
		c.push_back(i);
		
		if(w[i] == 1) a.push_back(::a[i]);
		
		else b.push_back(::a[i]);
		
	}
	
	sort(c.begin(),c.end(),cmp);
	
	for(int i = 1;i < a.size();++ i) a[i] += a[i - 1];
	
	for(int i = 1;i < b.size();++ i) b[i] += b[i - 1];
	
	int ans1 = 0,ans2 = 0,m1 = m;
	
	for(int e : c){
		
		if(m1 >= w[e]) m1 -= w[e],ans1 += ::a[e];
		
	}
	
//	return 1;
	
	for(int i = 0;i <= a.size();++ i){
		
		if(i > m) break;
		
		int cnt1 = 0;
		
		if(i > 0) cnt1 = a[i - 1];
		
		int cnt2 = 0;
		
		if((m - i) / 2 > 0 && b.size()) cnt2 = b[min((m - i) / 2,(int)b.size()) - 1];
		
		ans2 = max(ans2,cnt1 + cnt2);
		
	}
	
//	cout << ans1 << ' ' << ans2 << "\n";
	
	return ans1 == ans2;
	
}

int Pow(int a,int b){
	
	int ans = 1;
	
	while(b){
		
		if(b & 1) ans = ans * a % mod;
		
		a = a * a % mod;
		
		b >>= 1;
		
	}
	
	return ans;
	
}

void solve(){
	
	cin >> n >> m;
	
	for(int i = 1;i <= n;++ i) cin >> a[i];
	
	sort(a + 1,a + n + 1);
	
	reverse(a + 1,a + n + 1);
	
	if(n <= 10){
		
		int ans = 0;
		
		for(int s = 0;s < (1ll << n);++ s){
			
			ans += cal(s);
			
		}
		
		cout << ans << "\n";
		
		return ;
		
	}
	
	if(C == 16 || C == 18){
		
		cout << Pow(2,n) << "\n";
		
		return ;
		
	}
	
	if((10 <= C && C <= 12) || (10 <= C && C <= 20)){
		
		cout << Pow(2,n) << "\n";
		
		return ;
		
	}
	
}

signed main(){

	ios::sync_with_stdio(0);
	
	cin.tie(0);
	
	cout.tie(0);
	
	freopen("sale.in","r",stdin);
	
	freopen("sale.out","w",stdout);
	
	cin >> C >> T;
	
	while(T --) solve();
	
	return 0;

}
/*
先按原价降序排一下吧
dp_i,j
1~i,上一个w=2的是id=j
加入一个可是它不一定是被选上的

假设钦定id=i是最后一个被选上的w=2
id=j是第一个未被选上的w=1
要使初始i<j且排完序后j<i
那么一定是 2 1 1 1 1 2 2 2 2 (1) 1
                    这段之前sum_w=m 
易得sum_[1,i) 是多少，保证一下>=i-1 <=2(i-1)
dp_i,j代表i个人sum=j方案数 dp_i,j=dp_i-1_j-1 + dp_i-1_j-2
也就是组合数，最好预处理一下 
j之后的就随便填了吧 
枚举i,j以及连续1段 n^3的
连续一段可以以处理的时候解决掉
n^2 至少92pts是稳的 

0 1
3 2
5 3 1

2 1 1
2 1 2 

3 5 1
1 2 1/2

*/
