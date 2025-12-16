#include<bits/stdc++.h>
#define ll long long
using namespace std;

int n;
ll a[50010], s[50010];

int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	cin >> n;
	for(int i = 1; i<=n; i++){
		cin >> a[i];
		s[i] = s[i-1] + a[i];
	}
	/*
	for(int i = 1; i<=n; i++){
		cout << s[i];
	}
	*/
	int q;
	cin >> q;
	while(q--){
		int L, R;
		cin >> L >> R;
		ll ans = 0;
		for(int i = 1; i <= n; i++){
			ll anx = (ll)-0x3f3f3f3f3f3f3f3f;
			for(int lt = L; lt <=R; lt++){
				
				//cout << lt << '\n';
				
				for(int x = i - lt; x < i; x++){
					if(x<0) continue;
					anx = max(anx, s[x+lt] - s[x]);
					
					//cout << anx << ' ';
					
				}
				
				//cout << '\n';
				
			}
			ans ^= (unsigned long long)((i * anx) % (unsigned long long)pow(2,64));
		}
		cout << (unsigned long long)ans << '\n';
	}
	
	return 0;
}
