#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans,minn=0x3f3f3f3f3f3f3f3f,pos;
struct node{
	int x,y;
}a[100005];
struct Node{
	int num,x,y;
	friend bool operator > (Node a,Node b){
		return a.num>b.num;
	}
};
priority_queue<Node,vector<Node>,greater<Node> > q;
map<int,int> mp;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(minn>a[i].x+a[i].y){
			minn=a[i].x+a[i].y;
			pos=i;
		}
		q.push({a[i].x,i,0});
	}
	int nxt=0;
	while(!q.empty()){
		int now=q.top().num,p=q.top().x,pp=q.top().y;
		q.pop();
		int tmp;
		if(!pp) tmp=a[p].y;
		else tmp=a[p].x;
		nxt=min(q.top().num,tmp);
		if(m<now) break;
		if(now+nxt<=minn){
			++ans;
			m-=now;
			if(!pp) q.push({a[p].y,p,1});
			else q.push({a[p].x,p,0});
		}
		else{
			q.push({now,p,pp});
			break;
		}
	}
	int k=m/minn;
	ans+=2*k;
	m%=minn;
	while(!q.empty()&&m>=q.top().num){
		++ans;
		m-=q.top().num;
		int now=q.top().num,p=q.top().x,pp=q.top().y;
		q.pop();
		if(!pp) q.push({a[p].y,p,1});
		else q.push({a[p].x,p,0});
	}
	cout<<ans;
	return 0;
} 
