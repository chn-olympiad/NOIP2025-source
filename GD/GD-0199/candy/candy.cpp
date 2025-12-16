/*
只会有一种选多于一个
那么必定是和最小的一种 
*/

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
pair<ll,ll> a[N];
struct S{
	ll val,cnt,pos;
	friend bool operator < (S a,S b){
		return a.val < b.val;
	}
};
vector<pair<ll,int> > v,v2;
bool vis[N];
ll pre1[N],pre2[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	cin>>n>>m;
//	cerr<<m<<'\n';
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
		v.push_back({a[i].first + a[i].second,i}); 
		
	}
	sort(v.begin(),v.end());
	for(int i=1;i<=n;i++)if(i != v[0].second){
		v2.push_back({a[i].first,i});
	}
	sort(v2.begin(),v2.end());
	
	ll res = 0;
	res += m / v[0].first * 2;
	ll x = m / v[0].first * 2;
	m %= v[0].first;
	bool f = false;
	if(m >= a[v[0].second].first){
		m -= a[v[0].second].first;
		res++;
		x++;
		f = true;
	}
//	cerr<<m<<" "<<v[0].second<<" "<<a[25].first<<" "<<a[25].second<<" "<<res<<'\n';
	
	for(int i=1;i<n;i++){
		pre1[i] = pre1[i - 1] + v2[i - 1].first;
		pre2[i] = pre2[i - 1] + ((f ^ (i % 2 == 0)) ? a[v[0].second].first : a[v[0].second].second);
//		cout<<pre1[i]<<" "<<pre2[i]<<" "<<(i % 2 == 0 ? a[v[0].second].first : a[v[0].second].second)<<"\n";
	}
	int p = 0;
	for(int i=0;i<n;i++){
		while(p + 1 < n && m - pre1[i] + pre2[p] < 0){
			p++;
		}
//		cerr<<i<<'\n';
		if(m - pre1[i] + pre2[p] >= 0){
//			cerr<<"!!! "<<i<<" "<<p<<'\n';
		
			res = max(res,x - p + i);
		}
	}
	cout<<res;
	return 0;
}
