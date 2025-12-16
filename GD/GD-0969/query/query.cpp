#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int maxn=50004;
const ll lnf=1e18+1121,lnf_=-lnf;
int n,q;
int a[maxn];ll s[maxn];
deque <int> pq;
ll res[maxn];
ull solve(int L,int R){
//	cerr<<"solve "<<L<<' '<<R<<'\n';
	ull ans=0;
	for(int i=1;i<=n;i++){
//		cerr<<"awa "<<i<<'\n';
		res[i]=lnf_;
		while(!pq.empty()) pq.pop_back();
		for(int len=min(R,i);len>L;len--) pq.push_back(i-len);
		for(int r=max(i,L),lim=i+R-1;r<=lim;r++){
			while(!pq.empty()&&r-pq.front()>R) pq.pop_front();
			const int liz=r-L;
			if(liz<i){
				while(!pq.empty()&&s[liz]<=s[pq.back()]) pq.pop_back();
				pq.push_back(liz);
			}
//			cerr<<"qwq "<<r<<' ';if(!pq.empty()) cerr<<pq.front();cerr<<'\n';
			if(!pq.empty()) res[i]=max(res[i],s[r]-s[pq.front()]);
		}
//		cerr<<res[i]<<' ';
		ans=ans^(1ll*i*res[i]);
	}
//	cerr<<'\n';
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q; 
	for(int i=1,ql,qr;i<=q;i++){
		cin>>ql>>qr;
		cout<<solve(ql,qr)<<'\n';
	}
	return 0;
}
/*
4
2 4 -5 1
1
3 4
*/
