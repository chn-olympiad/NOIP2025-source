#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m;
ll a,b;
ll f[236800000];
struct dot{
	ll num;
	bool two;
	bool operator >(const dot &b)const{
		return num > b.num;
	}
};
vector<dot> v;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	ll minn = 1e10+5;
	for(int i=1;i<=n;++i){
		cin>>a>>b;
		v.push_back({a+b,true});
		v.push_back({a,false});
	}
	for(int i=0;i<v.size();++i){
		ll tmp = v[i].num;
		bool yes = v[i].two;
		if(yes){
			for(ll j=tmp;j<=m;++j){
				f[j] = max(f[j-tmp]+2,f[j]);
			}
		}
		else for(ll j = m;j>=tmp;--j){
			f[j] = max(f[j],f[j-tmp]+1);
		}
	}
	cout<<f[m];
}
