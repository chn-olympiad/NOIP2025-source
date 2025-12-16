#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=1e5+9;
int n,m,ans,mx,pre_cnt;
pair<int,int> c[N];
priority_queue<int,vector<int>,greater<int>> q;
bool flag;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>c[i].first>>c[i].second;
	sort(c+1,c+1+n,[](auto x,auto y){
		if(x.first+x.second!=y.first+y.second) return x.first+x.second<y.first+y.second;
		return x.first<y.first;
	});
	ans+=m/(c[1].first+c[1].second); //ans=groups
	m-=ans*(c[1].first+c[1].second);
	ans*=2; //ans=candies count
	for(int i=2;i<=n;i++) q.push(c[i].first);
	if(c[1].first<=m){
		m-=c[1].first;
		ans++;
	}
	mx=ans;
	do{ //relaxing the remainings
		while(q.size()&&q.top()<=m){
			m-=q.top();
			pre_cnt++;
			q.pop();
		}
		mx=max(mx,ans+pre_cnt);
	}while(0);
	for(int i=ans;i;i--){ //i relax candy id;no relaxing 0-th best candy
		ans--;
		if(i&1) m+=c[1].first;
		else m+=c[1].second;
		int cnt=0;
		while(q.size()&&q.top()<=m){
			m-=q.top();
			cnt++;
			q.pop();
		}
		ans+=cnt;
		mx=max(mx,ans+pre_cnt);
		if(q.empty()) break;
		if((i&1)&&!cnt){
			if(flag) break;
			flag=1;
		}
	}
	cout<<mx;
	return 0;
}
