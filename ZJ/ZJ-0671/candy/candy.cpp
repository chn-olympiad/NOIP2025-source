#include<bits/stdc++.h>
using namespace std;
long long n,m;
const int INT = 1e5+100;
long long dy[INT];
struct can{
	long long w1,w2,w3;
	
}c[INT];
inline bool cmp(can a,can b){
	return a.w1 < b.w1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n>>m;
	long long ans = 0;
	long long uu = 1;
	for(int i = 1;i <= n;i++){
		cin >> c[i].w1 >> c[i].w2;
		c[i].w3 = c[i].w1 + c[i].w2;
		if(c[i].w3 < c[uu].w3){
			uu = i;
		}
	}
	int idx = 1;
	double wo = double(c[uu].w3)*1.0 / 2;
	for(int i = 1;i <= n;i++){		
		if(double(c[i].w1) < wo){
			if(m > c[i].w1){
				m -= c[i].w1;
				swap(c[i].w1,c[i].w2);
				ans++;	
			}
		}
		if(double(c[i].w1) == wo){
			dy[idx] = c[i].w1;
			idx++;
		}
	}
	while(m > 0){
		if(c[uu].w3 <= m){
			m -= c[uu].w3;
			ans += 2;
		}else{
			break;
		}
	}
	while(m > 0){
		long long buy = c[uu].w1;
		int dyo = -1;
		for(int i = 1;i < idx;i++){
			if(dy[i] < buy){
				buy = dy[i];
				dyo = i;
			}
		}
		if(m >= buy){
			m -= buy;
			ans++;
			if(dyo == -1){
				swap(c[uu].w1,c[uu].w2);
			}else{
				dy[dyo] = 1e9+10;
			}
		}else{
			break;
		}
	}
	cout << ans;
	return 0;
	
}