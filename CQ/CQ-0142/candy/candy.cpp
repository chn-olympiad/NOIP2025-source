//心态最重要
#include <bits/stdc++.h>
#define ll long long
#define pb emplace_back
using namespace std;
const int N=2e5+5;
int n;
ll m;
int a[N];
priority_queue<pair<int,int>> q;
int v[N];
ll cnt;
bool vis[N];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;
	int mn=2e9+1,pos=0;
	for(int i=1; i<=n; i++) {
		cin>>a[i<<1]>>a[i<<1|1];
		q.emplace(make_pair(-a[i<<1],i<<1));
		if(a[i<<1]+a[i<<1|1]<mn)
			mn=a[i<<1]+a[i<<1|1],pos=i;
	}
	ll sum=0,ans=0;
	while(!q.empty()){
		auto it=q.top();
		int w=-it.first,id=it.second;
		if(m<w) break;
//		cout<<"Now "<<m<<' '<<m/mn<<'\n';
		int tmp=m%mn;
//		cout<<"??\n";
//		cout<<m<<' '<<mn<<'\n'; 
//		cout<<w<<' '<<a[pos<<1]<<' '<<a[pos<<1|1]<<'\n';
		ans=max(ans,m/mn*2+cnt+(tmp>=w));
		if(w*2>mn) break;
		cnt++; 
//		cout<<"Chose "<<w<<'\n';
		m-=w;
		q.pop();
		q.emplace(make_pair(-a[id^1],id^1));
	}
	cout<<ans;
	return 0;
}

