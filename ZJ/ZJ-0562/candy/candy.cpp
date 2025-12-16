#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn = 1e5+10;
struct node{
	ll one,two;
	ll sum;
}num[maxn];
ll n,m;

bool cmp1(node x,node y){
	return x.sum < y.sum;
}

bool cmp2(node x,node y){
	return x.one < y.one;
}
ll ans = 0;

int main()
{
	freopen("candy.out","r",stdin);
	freopen("candy.in","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> n >> m;
	for(ll i = 1;i <= n;i++){
		cin >> num[i].one >> num[i].two;
		num[i].sum = num[i].one + num[i].two;
	}
	ll p = 1;
	sort(num+1,num+n+1,cmp1);
	ll best = num[1].sum;
	sort(num+2,num+n+1,cmp2);
	for(ll i = 2;i <= n;i++){
		if(m >= num[i].one && num[i].one <= best/2){
			ans++;
			p++;
			m-=num[i].one;
		}
	}
	ans += (m/best) * 2;
	m %= best;
	//悔一步看看能不能贪2个
	if(m+num[p].one >= best){
		ans++;
	} 
	else if(m >= num[1].one){
		ans++;
	}
	
	cout << ans << "\n";
	
	return 0;
}
