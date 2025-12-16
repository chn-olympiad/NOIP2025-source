#include<bits/stdc++.h> 
using namespace std;

const int N=1e5+5;
int n,tot,cnt;
pair<int,int>p[N],tmp[N<<1],x;
long long m,ans,sum;
inline bool cmp(pair<int,int>a,pair<int,int>b){
	return a.first+a.second==b.first+b.second?a.first<b.first:a.first+a.second<b.first+b.second;
}
priority_queue<pair<int,int> >q;
inline void solve(){
	cin>>n>>m;
	while(!q.empty()) q.pop();
	for(int i=1;i<=n;++i) cin>>p[i].first>>p[i].second;
	sort(p+1,p+1+n,cmp);
	ans=(m/(p[1].first+p[1].second)*2+((m%(p[1].first+p[1].second))>=p[1].first));
	if(n==1){
		cout<<ans<<"\n";
		return;
	}
	for(int i=2;i<=n;++i) q.push(make_pair(-p[i].first,i));
	while(!q.empty()){
		x=q.top();
		q.pop();
		if(x.second>0) q.push(make_pair(-p[x.second].second,-x.second));
		m+=x.first;
		++cnt;
		if(m>=0) ans=max(ans,cnt+(m/(p[1].first+p[1].second)*2+((m%(p[1].first+p[1].second))>=p[1].first)));
		else break;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int _;
	_=1;
	while(_--) solve();
	return 0;
}
/*
0 1
3 2
1 3 5

*/
