#include<iostream>
#include<algorithm>
#define LL long long
using namespace std;
const int maxn = 2e5 + 10;
LL x[maxn],y[maxn];
struct P{
	LL sum;
	LL s1,s2;
	int id;
}c[maxn];
bool cmp(P x,P y){
	return x.sum < y.sum;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	LL n,m;
	cin>>n>>m;
	for(int i = 1;i <= n;i ++){
		cin>>x[i]>>y[i];
		c[i].sum = x[i] + y[i];
		c[i].s1 = x[i];
		c[i].s2 = y[i];
	}
	sort(c + 1,c + n + 1,cmp);
	sort(x + 1,x + n + 1);
	sort(y + 1,y + n + 1);
	LL ans = 0;
	int t = 0;
	if(m < c[1].sum){
		int ans = 0; 
		for(int i = 1;i <= n;i ++){
			if(m < x[i])break;
			ans++;
			m -=x[i];
		}
		cout<<ans;
		return 0;
	}
	for(int i = 1;i <= n;i ++){
		if(m < x[i] || x[i] > c[1].s1){
			break;
		}
		if(x[i] * 2 < c[1].sum || x[i] * 2 == c[1].sum && x[i] < c[1].s1){
			m -= x[i];
			ans ++;
		} 
	}
	t = ans;
	ans += m / c[1].sum * 2;
	m %= c[1].sum;
	for(int i = t + 1;i <= n;i ++){
		if(m < x[i]){
			break;
		}
		m -= x[i];
		ans++;
	}
	cout<<ans;
	return 0; 
} 
