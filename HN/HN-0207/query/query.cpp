#include<bits/stdc++.h>
using namespace std;
using gg = long long;

const gg N = 51e4+5;
gg a[N],n,l,r;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	cin >> n;
	for(gg i = 0,t = 0;i < n;++i){
		cin >> t;
		a[i] = t;
		p[i] = t + (i == 0)?(t):(t + p[i]);
	}
	
	cin >> m;
	for(gg i = 0;i < m;++i){
		cin >> l >> r;
		gg maxx = INT_MIN;
		for(gg i = l;i < r;++i){
			maxx = max(maxx,p[i] - p[l]);
		}
	}
	
	return 0;
}

