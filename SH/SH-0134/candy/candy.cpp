#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
struct node{
	int w,v;
	int flag,id;
};
bool operator<(node a,node b){
	if(a.w==b.w) return a.v>b.v;
	return a.w>b.w;
}
int n,m,ans,f[N][2],cost[N][2],sum,mina=1e10;
int tim[N][2];
priority_queue<node> q;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		q.push({x,y,0,i});
		mina=min(mina,x+y);
	}
	while(!q.empty()&&m!=0){
		node tmp=q.top();
		q.pop();
		int w=tmp.w,v=tmp.v,flag=tmp.flag,id=tmp.id;
	//	cout<<m<<" "<<w<<" "<<v<<" "<<flag<<" "<<id<<endl;
		if(w>m) break;
		if(!q.empty()&&w+q.top().w>mina&&mina<=m){
			ans+=(m/mina)*2;
			m%=mina;
			q.push({w,v,flag,id});
			continue;
		}
		if(tim[id][flag]==2){
			if(cost[id][flag]<=m){
				ans+=(m/cost[id][flag])*f[id][flag];
				m%=cost[id][flag];
			}
			else{
				ans++;
				m-=w;
				q.push({v,w,1-flag,id});
			}
		}
		else if(tim[id][flag]==1){
			ans++;
			m-=w;
			f[id][flag]=ans-f[id][flag];
			cost[id][flag]=sum-cost[id][flag];
			q.push({v,w,1-flag,id});
			tim[id][flag]++;
		}
		else{
			ans++;
			m-=w;
			f[id][flag]=ans;
			cost[id][flag]=sum;
			q.push({v,w,1-flag,id});
			tim[id][flag]++;
		}
		sum+=v;
	}
	cout<<ans;
} 
