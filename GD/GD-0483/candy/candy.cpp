#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
const int N = 1e5+34;
ll n,m;
pll a[N];
pll minxy;
int vis[N];
ll minx = 2e18, miny = 2e18;
ll ans;
vector<pll> low1,low2;
priority_queue<ll,vector<ll>,greater<ll>>q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("C:\\Users\\admin\\Desktop\\新建文件夹\\noip\\down\\candy\\candy1.in","r",stdin);
//	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> n >> m;
	minxy.first=2e18;
	for (int i =1 ; i <= n;i++){	
		cin>>a[i].first >> a[i].second;
		low1.push_back({a[i].first,i});
		low2.push_back({a[i].second,i});
		if (a[i].first + a[i].second <= minxy.first){
			minxy.first = a[i].first + a[i].second;
			minxy.second = i;
		}
	}
	sort(low1.begin(),low1.end(), [&](pll a, pll b){
		return a.first < b.first;
	});
	sort(low2.begin(),low2.end(), [&](pll a, pll b){
		return a.first < b.first;
	});
	

	m-=a[minxy.second].first;
	ans++;
	vis[minxy.second]=1;
	for (int i =1; i <= n;i++){
		if (a[i].first < a[minxy.second].first && a[i].second >= a[minxy.second].first){
			if (m - a[i].first >= 0){
				ans+=1;
				m-=	a[i].first;	
				vis[i]=1; // 已经选了奇数个 
			}
		}
	} 
//	cout << "check : " << m << " |  " << minxy.first << "| " << ans<<'\n';



	// 处理剩下的钱钱
//	cout << "check vis: " << vis[minxy.second] << '\n';
	if (m - a[minxy.second].second >= 0 && vis[minxy.second]==1){
		m -= a[minxy.second].second;
		ans+=1;
		vis[minxy.second]=0; // 已经选了偶数个 
//		cout << "check point 2 : " << m << '\n';
	} 
	
	// 剩下的值大于最小的一组和 
	
	if (m - minxy.first >= 0){
		ll t = m / minxy.first;
		m -= minxy.first * t;
		ans += t * 2ll;
//		cout << "check p3: " << m << '\n';
		for (int i = 0; i < (int)low2.size();i++){  // 剩下的值小于最小的一组和(选第二位)
			ll val = low2[i].first;
			ll id = low2[i].second;
			if (m - val >= 0 && vis[id]==1){
//				m-=val;
				q.push(val);
//				ans+=1;
				vis[id]=0;
			} 
		}
		
		for (int i = 0; i < (int)low1.size();i++){  // 剩下的值小于最小的一组和(选第一位)
			ll val = low1[i].first;
			ll id = low1[i].second;
			if (m - val >= 0 && vis[id]==0){
//				m-=val;
				q.push(val);
//				ans+=1;
				vis[id]=1;
			} 
		}
		
		for (int i = 0; i < (int)low2.size();i++){  // 剩下的值小于最小的一组和(选第二位)
			ll val = low2[i].first;
			ll id = low2[i].second;
			if (m - val >= 0 && vis[id]==1){
//				m-=val;
				q.push(val);
//				ans+=1;
				vis[id]=0;
			} 
		}
		for (int i = 0; i < (int)low1.size();i++){  // 剩下的值小于最小的一组和(选第一位)
			ll val = low1[i].first;
			ll id = low1[i].second;
			if (m - val >= 0 && vis[id]==0){
//				m-=val;
				q.push(val);
//				ans+=1;
				vis[id]=1;
			} 
		}
		while (!q.empty()){
			ll cur = q.top();
			if (m-cur<0)break;
			m-=cur;
			ans++;
		}
		
	} 
	
	else{  // 剩下的值小于最小的一组和 
		for (int i = 0; i < (int)low2.size();i++){  // 剩下的值小于最小的一组和(选第二位)
			ll val = low2[i].first;
			ll id = low2[i].second;
			if (m - val >= 0 && vis[id]==1){
//				m-=val;
				q.push(val);
//				ans+=1;
				vis[id]=0;
			} 
		}
		for (int i = 0; i < (int)low1.size();i++){  // 剩下的值小于最小的一组和(选第一位)
			ll val = low1[i].first;
			ll id = low1[i].second;
			if (m - val >= 0 && vis[id]==0){
//				m-=val;
				q.push(val);
//				ans+=1;
				vis[id]=1;
			} 
		}
		
		for (int i = 0; i < (int)low2.size();i++){  // 剩下的值小于最小的一组和(选第二位)
			ll val = low2[i].first;
			ll id = low2[i].second;
			if (m - val >= 0 && vis[id]==1){
//				m-=val;
				q.push(val);
//				ans+=1;
				vis[id]=0;
			} 
		}
		for (int i = 0; i < (int)low1.size();i++){  // 剩下的值小于最小的一组和(选第一位)
			ll val = low1[i].first;
			ll id = low1[i].second;
			if (m - val >= 0 && vis[id]==0){
//				m-=val;
				q.push(val);
//				ans+=1;
				vis[id]=1;
			} 
		}
		
		while (!q.empty()){
			ll cur = q.top();
			if (m-cur<0)break;
			m-=cur;
			ans++;
		}
	} 
	
	
//	cout << m << ' ' <<  ans << '\n';
	cout << ans << '\n';
//	cout << minxy.first << ' ' << minxy.second << '\n';
//	cout << minx << ' ' << miny << ' ' << minxy << '\n';
	
	
//	cerr << "Time:" << clock() * 1.0 / CLOCKS_PER_SEC << '\n';
	return 0;
}
/*
7 1000
1 999
1 205
1 900
1 300
100 100
999 1
200 1

*/
