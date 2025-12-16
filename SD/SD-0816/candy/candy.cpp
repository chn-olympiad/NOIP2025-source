#include <bits/stdc++.h>
#define int long long
#define ft first
#define sd second
using namespace std;
int n,m,f,ans;
int id,lt;
int cnt;
struct node{
	int x,y,sum;
	bool flag=false,flag1=false;
}a[100005];
bool cmp(node a,node b){
	return a.sum<b.sum;
}
bool operator < (const pair<int,int> &a,const pair<int,int> &b){
	return a.ft<b.ft;
}
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > >q; 
signed main(){
    freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		q.push({a[i].x,a[i].y});
	}
	sort(a+1,a+1+n,cmp);
	f=a[1].sum;
    while(1){
    	int cnt=q.top().ft;
    	int u=q.top().ft,v=q.top().sd;
    	q.pop();
    	if(cnt+q.top().ft<=f){
    		m-=cnt+q.top().ft;
    		ans+=2;
    		q.push({v,u});
    		v=q.top().sd,u=q.top().ft;
    		q.pop();
    		q.push({v,u});
		}else{
			q.push({u,v});
			break;
		}
	}
	ans+=m/f*2;
	m%=f;
	while(m>=q.top().ft){
		ans++;
		m-=q.top().ft;
		int u=q.top().ft,v=q.top().sd;
		q.pop();
		q.push({v,u});
	}
	cout<<ans;
	return 0;
}
//syc bless you 
//wyz bless you
