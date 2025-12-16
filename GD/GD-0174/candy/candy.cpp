#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
const ll INF=1e16;
int n;
ll m,mn,cnt;
struct Data{ll x,y;}a[N];
bool cmp(Data px,Data py){
	return px.x<py.x;
}
struct Node{
	ll cst;
	int num,id;
	bool friend operator < (Node px,Node py){
		return px.cst>py.cst;
	}
};
priority_queue<Node> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	cin>>n>>m;
	mn=INF;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		mn=min(mn,a[i].x+a[i].y);
	}
	ll tot=0;
	for(int i=1;i<=n;i++)
		q.push({a[i].x,i,1});
	cnt=m/mn*2;
	ll ct=0;
	while(!q.empty())
	{
		ll cst=q.top().cst;
		int num=q.top().num;
		int id=q.top().id;
		tot+=cst;
		q.pop();
		if(m<tot) break;
		ct++;
		ll res=ct+(m-tot)/mn*2;
		cnt=max(cnt,res);
		if(id==1) q.push({a[num].y,num,2});
	}
	cout<<cnt;
	return 0;
}
