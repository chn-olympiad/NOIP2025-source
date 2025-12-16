#include <bits/stdc++.h>
using namespace std;

long long n,m,x,y,ans=0;
vector<pair<long long,long long> > c;

bool cmp(pair<long long,long long> m,pair<long long,long long> n){
	return double(m.first)/m.second<double(n.first)/n.second;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (long long i=1;i<=n;i++){
		cin>>x>>y;
		if (y>x) c.push_back({y,i});
		c.push_back({x,i});
		c.push_back({x+y,n+i});
	}
	sort(c.begin(),c.end(),cmp);

	for (auto x:c){
		if (x.second<=n){
			if (m>=x.first){
				ans++;
				m-=x.first;
			}
			else break;
		}
		if (x.second>n){
			ans+=m/x.first*2;
			m=m%x.first;
		}
	}
	
	cout<<ans;
	return 0;
}
