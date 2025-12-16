#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> PII;
const int N=1e5+5;
ll n,m,cnt,minn=2e9+5,p,ma;
vector<PII>v;
bool vis[N];
struct node{
	ll a,b;
}s[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>s[i].a>>s[i].b;
		minn=min(minn,s[i].a+s[i].b);
		v.emplace_back(s[i].a,i);
	}
	sort(v.begin(),v.end());
	for(auto nw:v){
		if(nw.first*2<=minn&&m>=nw.first){//
			m-=nw.first;
			ma=nw.first;
			p=nw.second;
			cnt++;
			vis[nw.second]=1;
		}else break;
	}
	cnt+=(m/minn)*2;
	m%=minn;
	if(m+ma>=minn){
		cnt++;
		m+=ma-minn;
		vis[p]=0;
	}
	for(int i=1;i<=n;i++){
		if(vis[i]){
			if(s[i].b<=m){
				cnt++;
				m-=s[i].b;
			}
		}else{
			if(s[i].a<=m){
				cnt++;
				m-=s[i].a;
			}
		}
	}
	cout<<cnt;
	return 0;
}
/*
2 10
4 1
3 3



3 15
1 7
2 3
3 1

3 50
3 1
8 1
3 2

5 10
10 10
4 4
3 3
7 7
8 8

*/
