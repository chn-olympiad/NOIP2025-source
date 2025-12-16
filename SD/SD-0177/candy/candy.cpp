#include<bits/stdc++.h>
#define int long long
#define bug cout<<"songge888"<<'\n'; 
using namespace std;
int n,m;
struct lyl{
	int x,y;
}e[100010];
int id;
//除非都选第一个
//否则就优先选x+y最小的 
bool operator <(lyl a,lyl b){
	return a.x<b.x;
}
int maxn=1e18; 
int ans; 
vector<int> v,v1,s;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	int mm=m;
	for(int i=1;i<=n;i++){
		cin>>e[i].x>>e[i].y;
	}
	sort(e+1,e+1+n);
	for(int i=1;i<=n;i++){
		int now=e[i].x+e[i].y;
		if(e[i].x<=125){
//			cout<<e[i].x<<'\n';
		}
//		cout<<e[i].x<<' '<<e[i].y<<'\n';
		if(now<maxn){
			maxn=now;
			id=i;
		}
	}
//	cout<<id<<' '<<maxn<<'\n';
	for(int i=1;i<=n;i++){
		if(i==id){
			continue;
		}
		v.push_back(e[i].x);
		v1.push_back(e[i].x);
	}
	v.push_back(1e18);
	int p=v.size();
	int to=0; 
	int num=0;
	for(int i=0;i<p;i++){
		if(v[i]+v[i+1]<maxn){
			ans+=2;
			num+=v[i]+v[i+1];
			m-=(v[i]+v[i+1]);
			i++;
		}
		else{
			s.push_back(v[i]);
			break;
		}
	}
//	cout<<ans<<' '<<m<<'\n';
	s.push_back(e[id].x);
	sort(s.begin(),s.end());
	p=s.size();
	ans+=(m/maxn)*2;
	m%=maxn;
	
//	cout<<m<<' '<<s[0]<<'\n';
	for(int i=0;i<p;i++){
		if(m>s[i]){
			m-=s[i];
			ans++; 
		}
	}
	cout<<ans<<'\n';
	return 0;
}
//9：11 wa on example6 
