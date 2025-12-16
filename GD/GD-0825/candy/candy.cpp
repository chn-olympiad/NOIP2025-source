#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin >> n >> m;
	
	pair<int,int> p[100005];
	for(int i=0;i<n;i++) cin >> p[i].first >> p[i].second;
	
	auto plan1 = [&]{
		int cnt = 0;
		int x = m/(p[0].first+p[0].second);
		cnt += x*2;
		if(x&1){
			if(m - 1ll*x*(p[0].first+p[0].second) >= p[0].second) cnt++;
		}
		else{
			if(m - 1ll*x*(p[0].first+p[0].second) >= p[0].first) cnt++;
		}
		
		cout << cnt << '\n';
	};
	
	int cntA = 0;
	for(int i=0;i<n;i++) if(p[i].first == p[i].second) cntA++;
	auto planA = [&]{
		sort(p,p+n);
		int x = m/(p[0].first);
		cout << x << '\n';
	};
	
	if(n == 1){
		plan1();
		return 0;
	}
	
	if(cntA == n){
		planA();
		return 0;
	}
	
	return 0;
}
