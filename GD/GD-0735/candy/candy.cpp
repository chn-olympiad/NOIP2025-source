#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define pii pair<int,int>
using namespace std;

const int N=1e5+5;
ll n,m,ans,mn;
struct Candy{
	int x,y;
	bool f;
	int getv(){
		return f?y:x;
	}
}c[N];
struct Node{
	int id,val;
};
struct cmp{
	bool operator()(Node& a,Node& b){
		return a.val>b.val;
	}
};
priority_queue<Node,vector<Node>,cmp> q;

bool cmp1(Candy& a,Candy& b){
	return a.x+a.y<b.x+b.y;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>c[i].x>>c[i].y;
	}
	sort(c+1,c+1+n,cmp1);
	mn=c[1].x+c[1].y;
	for(int i=1;i<=n;++i){
		q.push({i,c[i].x});
	}
	while(q.size()>=2){
		Node tp1=q.top();
		q.pop();
		Node tp2=q.top();
		q.pop();
		if(tp1.val+tp2.val>mn or tp1.val+tp2.val>m){
			q.push(tp1);
			q.push(tp2);
			break;
		}
		ans+=2;
		m-=tp1.val+tp2.val;
		c[tp1.id].f=not c[tp1.id].f;
		c[tp2.id].f=not c[tp2.id].f;
		q.push({tp1.id,c[tp1.id].getv()});
		q.push({tp2.id,c[tp2.id].getv()});
	}
	ans+=(m/mn)*2;
	m%=mn;
	while(not q.empty()){
		Node tp=q.top();
		q.pop();
		if(tp.val>m) break;
		m-=tp.val;
		++ans;
		c[tp.id].f=not c[tp.id].f;
		q.push({tp.id,c[tp.id].getv()});
	}
	cout<<ans<<endl;
	fclose(stdin);
	fclose(stdout);
	return 0;
}

