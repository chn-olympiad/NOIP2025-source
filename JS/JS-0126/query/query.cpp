#include<bits/stdc++.h>
#define ll long long
#define lc id<<1
#define rc id<<1|1
using namespace std;
const int maxn=1e5+10,maxq=1e3+50;
int n,Q,L[maxq],R[maxq],l;
ll a[maxn],s[maxn],k[maxn];
deque<ll> q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>Q;
	for(int i=1;i<=Q;i++){
		cin>>L[i]>>R[i];
	}
	l=L[1];
	ll ans=0;
	for(int i=1;i<=n;i++){
		ll x=s[i+l-1]-s[i-1];
		if(!q.empty()&&q.front()<i) q.pop_front();
		while(!q.empty()&&k[q.back()]<x) q.pop_back();
		q.push_back(i+l-1);
		k[i+l-1]=x;
		ans^=k[q.front()];
	}
	cout<<ans;
	return 0;
}
