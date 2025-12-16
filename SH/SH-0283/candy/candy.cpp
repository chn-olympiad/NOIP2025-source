#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,pair<int,int>> pii;
const int N=1e5+3,inf=(1<<30);
int n;
ll m;
int a[N],b[N];
ll s[N];
ll ans=0;
priority_queue<pii,vector<pii>,greater<pii>> pq;
void solve1(){
	sort(a+1,a+n+1);
	ans=(m/a[1]);
	cout<<ans<<"\n";
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	ll mins=inf;
	bool f=1;
	for(int i=1;i<=n;++i){
		cin>>a[i]>>b[i];
		if(a[i]!=b[i])	f=0;
		pq.push({a[i],{b[i],i}});
		s[i]=a[i]+b[i];
		if(s[i]<mins){
			mins=s[i];
		}
	}
	if(f){
		solve1();
		return 0;
	}
	int ave=mins/2;
	while(!pq.empty()){
		auto p=pq.top(); pq.pop();
		auto sec=p.second;
		int v=p.first,idx=sec.second;
		if(v>m)	break;
		if(v>ave)	break;
		m-=v;
		ans++;
		if(idx>0){
			pq.push({b[idx],{a[idx],-idx}});
		}else{
			pq.push({a[-idx],{b[-idx],-idx}});
		}
	}
	
	ans+=(m/mins)*2;
	m%=mins;
	
	if(m==0){
		cout<<ans<<"\n";
		return 0;
	}
	while(m&&!pq.empty()){
		auto p=pq.top(); pq.pop();
		auto sec=p.second;
		int v=p.first,idx=sec.second;
		if(m-v<0)	break;
		m-=v;
		ans++;
		if(idx>0){
			pq.push({b[idx],{a[idx],-idx}});
		}else{
			pq.push({a[-idx],{b[-idx],-idx}});
		}
	}
	cout<<ans<<"\n";
	return 0;
}
