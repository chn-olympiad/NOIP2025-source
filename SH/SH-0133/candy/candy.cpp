#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct Candy{
	int price_one;
	bool has_two;
} candies[200010];

bool cmp(Candy &a, Candy &b){
	return a.price_one<b.price_one;
}

// 买贵不如买便宜 
ll n,m;
ll ans;
int x[100010],y[100010];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	// 避免浮点数，统一乘二 
	m*=2;
	for(int i=0;i<n;++i){
		cin>>x[i]>>y[i];
		candies[i*2].price_one=x[i]*2;
		candies[i*2].has_two=false;
		candies[i*2+1].price_one=(x[i]+y[i]);
		candies[i*2+1].has_two=true;
	}
	sort(candies,candies+n*2,cmp);
	
	for(int i=0;i<n*2;++i){
		Candy &c=candies[i];
		if(c.price_one>m) break;
		if(c.has_two){
			if(c.price_one*2<=m){
				ll buy=m/c.price_one/2;
				m-=buy*c.price_one*2;
				ans+=buy*2;
			}
		}else{
			m-=c.price_one;
			++ans;
		}
	}
	
	cout<<ans;
	
	return 0;
}

