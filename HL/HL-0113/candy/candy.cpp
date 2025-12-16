#include <bits/stdc++.h>
using namespace std;
long long n,m,x,y,cnt;
long long summ = 1e10;
long long single[111111];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> x >> y;
		summ = min(x+y,summ);
		single[i] = x;
	}
	sort(single+1,single+n+1);
	cnt += m/summ*2;
	m -= m/summ*summ;
	for(int i = 1;i <= n;i++){
		if(m - single[i] >= 0){
			m -= single[i];
			cnt += 1;
		}
		else{
			if(i == n){
				break;
			}
			else if(single[i] + single[i+1] <= summ){
				cnt -= 2;
				m += summ;
				m -= single[i];
				cnt += 1;
			}
			else{
				break;
			}
		}
	}
	cout << cnt;
	return 0;
}