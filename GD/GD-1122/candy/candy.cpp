//
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+5;

pair<int,int> a[MAXN];
vector<pair<int,int> > v;
int n,m,minn=1e18;
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > q; 

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for (int i=1;i<=n;i++){
		scanf("%lld %lld",&a[i].first,&a[i].second);
		minn=min(minn,a[i].first+a[i].second);
	}
	int cnt=0,abab=0;
	for (int i=1;i<=n;i++)
		if (a[i].first<minn)
			v.push_back({a[i].first,i});
	sort(v.begin(),v.end());
	for (int i=0;i<v.size();i+=2){
		if (i<v.size()-1 and v[i].first+v[i+1].first<minn and m>=v[i].first+v[i+1].first){
			m-=v[i].first+v[i+1].first;
			cnt+=2;
		}
		else{
			q.push(a[v[i].second]);
			if (i<v.size()-1) q.push(a[v[i+1].second]);
		}
	}
	int tmp=m%minn;
	cnt+=m/minn*2;
	while (q.size() and tmp>=q.top().first){
		tmp-=q.top().first;
		cnt++;
		auto tmppair=q.top();
		q.pop();
	}
	printf("%lld",cnt);

	return 0;
}

