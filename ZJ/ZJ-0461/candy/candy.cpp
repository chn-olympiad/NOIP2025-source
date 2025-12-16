#include<bits/stdc++.h>
#define PII pair<int,int>
#define PVG PII,vector<PII>,greater<PII>
#define int long long
using namespace std;
const int N=1e5+5;
struct node{
	int x,y,id;
}c[N];
bool cmp(node u,node v){
	if(u.x!=v.x)return u.x<v.x;
	else return u.y<v.y;
}
bool flag[N];
priority_queue<PVG>q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int n,m;
	cin>>n>>m;
	int pr=0,I;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		c[i]={x,y,i};	
		if(!pr)pr=x+y;
		if(pr>=x+y){
			pr=x+y;
			I=i;
		}
	}
	sort(c+1,c+1+n,cmp);
	int ans=0;
	for(int i=1;i<=n;i++){
		auto [x,y,id]=c[i];
		if(id==I)continue;
		if(x*2<=pr&&m>=x)m-=x,ans++,flag[i]=1;
		if(m<x)break;
	}
	
	ans+=(m/pr)*2;
	m-=m/pr*pr;
	
	for(int i=1;i<=n;i++){
		if(!flag[i])q.push({c[i].x,i});
		else q.push({c[i].y,i});
	}
	while(1){
		auto [x,i]=q.top();q.pop();q.push({c[i].y,i}); 
		if(m<x)break;
		m-=x;ans++;
	}
	cout<<ans;
	return 0;
}
