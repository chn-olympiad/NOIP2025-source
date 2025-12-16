#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,vis[100005],vis2[100005];
struct xx{
	int x,id;
}b[100005];
struct node{
	int x,y,id;
}a[100005];
struct pq{
	int sum,pos,x,y;
};
bool operator<(pq x,pq y){
	if(x.sum==y.sum)return x.y>y.y;
	return x.sum>y.sum;
}
priority_queue<pq>q;
bool cmp(node x,node y){
	return x.x<y.x;
}
bool cmp2(xx x,xx y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y,a[i].id=i,b[i]={a[i].x,i};
	for(int i=1;i<=n;i++)q.push({a[i].x+a[i].y,i,a[i].x,a[i].y});
	sort(b+1,b+1+n,cmp2);
	for(int i=1;i<=n;i++){
		if(b[i].id==q.top().pos)continue;
		if(b[i].x<q.top().y&&m>=b[i].x)ans++,m-=b[i].x,vis[i]=1,vis2[b[i].id]=1;
		else break;
	}
	int cnt=ans,f=0;
	ans+=m/q.top().sum*2;
	m%=q.top().sum;
	if(ans>cnt)f=1;
	sort(a+1,a+1+n,cmp);
	priority_queue<int,vector<int>,greater<int> >pq;
	for(int i=1;i<=n;i++){
		if(vis[i])pq.push(a[i].y);
	}
	for(int i=1;i<=n;i++){
		if(vis[i])continue;
		if(m>=a[i].x)ans++,m-=a[i].x,vis2[b[i].id]=1;
		else break;
	}
	if(m>=q.top().x&&f&&!vis2[q.top().pos])ans++,m-=q.top().x;
	while(!pq.empty()){
		if(m>=pq.top())ans++,m-=pq.top(),pq.pop();
		else break;
	}
	cout<<ans<<"\n";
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

3 11
1 10
5 8
4 9

3 10
10 2
2 5
2 89

3 10
1 3
2 2
2 3


5 16
9 1
5 4
6 3
2 4
7 1
*/
