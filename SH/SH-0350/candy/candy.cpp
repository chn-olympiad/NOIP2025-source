#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	long long n,m;
	cin>>n>>m;
	long long x[n],y[n],minz = 1e9;
	for(int i = 0;i < n;i++){
		cin>>x[i]>>y[i];
		minz = min(minz,x[i] + y[i]);
	}
	long long ans = m / minz * 2;
	long long maxx = ans;
	m %= minz;
	sort(x,x + n);
	for(int i = 0;i < n;i++){
		if(m >= x[i]){
			ans++;
			m -= x[i];
		}else{
			maxx = max(maxx,ans);
			while(ans and m < x[i]){
				ans -= 2;
				m += minz;
			}
			if(ans == 0){
				break;
			}
			ans++;
			m -= x[i];
		}
	}
	cout<<max(maxx,ans);
	return 0;
}
