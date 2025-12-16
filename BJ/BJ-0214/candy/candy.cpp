#include<bits/stdc++.h>
#define int long long

using namespace std;

const int maxn=1e5+7;

struct node{
	int even,odd,num;
}candy[maxn];

bool operator < (const node &x,const node &y){
	return x.odd < y.odd;
}

int n;
long long m;
int min_sum = 2147483647;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
//	cout << m << endl;
	for(int i=1;i<=n;i++){
		cin >> candy[i].odd >> candy[i].even;
		min_sum = min(min_sum,candy[i].even+candy[i].odd);
	}
	int max_exbuy = 0;
//	cout << min_sum << endl;
	int ans=0;
	for(int i=1;i<=n;i++){
		if(candy[i].odd <= min_sum / 2 && m >= candy[i].odd){
//			cout << "以" << candy[i].odd << "购买了" << i << endl;
			m -= candy[i].odd;
			swap(candy[i].even,candy[i].odd);
			ans++;
			max_exbuy = max(max_exbuy,candy[i].even);
		}
	}
//	cout << m << endl;
	ans += (m/min_sum)*2;
	m %= min_sum;
//	cout << m << endl;
	sort(candy+1,candy+n+1);
	for(int i=1;i<=n;i++){
		if(m >= candy[i].odd) m -= candy[i].odd, ans++;
		else break;
	}
	if(m+max_exbuy >= min_sum)ans++;
	cout << ans;
	return 0;
}
