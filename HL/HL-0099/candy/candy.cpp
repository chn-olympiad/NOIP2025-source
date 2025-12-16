#include <bits/stdc++.h>
using namespace std;
const int INF = 1e5+5;
struct candy{
	long long v[2];
	long long va;
	int now;
}c[INF];
bool cmp1(candy x,candy y){
	return x.v[0]<y.v[0];
}
bool cmp2(candy x,candy y){
	return x.v[x.now] < y.v[y.now];
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin >> n >> m;
	int idx;
	int ans = 0;
	long long maxn=1000000000000000001;
	for(int i = 0;i<n;i++){
		cin >> c[i].v[0] >> c[i].v[1];
		c[i].va = c[i].v[0]+c[i].v[1];
		c[i].now=0;
		//cout << c[i].va << endl;
	}	
	/*for(int i = 0;i<n;i++){
		cout << c[i].va << " ";
		//cout << c[i].va << endl;
	}
	cout << endl;*/
	sort(c,c+n,cmp1);
	/*for(int i = 0;i<n;i++){
		cout << c[i].va << " ";
		//cout << c[i].va << endl;
	}
	cout << endl;*/
	for(int i = 0;i<n;i++){
			if(c[i].va < maxn){
			maxn = c[i].va;
			idx = i;
			//cout << idx <<endl;
		}
	}
	for(int i = 0;i<n;i++){
		if(c[i].v[0]<=m && (c[i].v[0] * 2) < c[idx].va && i!=idx){
			ans++;
			m-=c[i].v[c[i].now];
			c[i].now=1;
			//cout << i << endl;
			
		}
	}
	while(m >= c[idx].va)	{
		ans+=2;
		//cout << "a"<< endl;
		m-=c[idx].va;
	}
	sort(c,c+n,cmp2);
	for(int i = 0;i<n;i++){
		if(c[i].v[c[i].now]<=m){
			ans++;
			//cout << i << endl;
			m-=c[i].v[c[i].now];
		}
	}
	cout << ans;
	return 0;
}
