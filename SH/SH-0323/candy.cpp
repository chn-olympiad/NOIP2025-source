#include<iostream>
#include<queue>
#include<stdio.h>
using namespace std;
#define ll long long
int n;
ll m,a[100005][2];
ll res;
int stat[100005];
void dfs(ll left,ll cnt){
	if(left==0){
		res=max(cnt,res);
		return ;
	}
	if(left<0){
		res=max(cnt-1,res);
		return ;
	}
	for(int i=1;i<=n;i++){
		ll to=left-a[i][stat[i]];
		stat[i]=(stat[i]+1)%2;
		dfs(to,cnt+1);
		stat[i]=(stat[i]+1)%2;
	}
}
struct node{
	int no;
	long long price;
	int stat;
	bool operator>(const node &a)const{
		return price>a.price;
	}
};
ll candy[100005][2];
void solve2(){
	
	priority_queue<node,vector<node>,greater<node> >q;
	long long m,tot;
	for(int i=1;i<=n;i++){
		q.push({i,candy[i][1],1});
	}
	while(m){
		node cur=q.top();
		if(m-q.top().price<0)break;
		cout<<m<<" "<<cur.no<<endl;
		m-=cur.price;
		tot++;
		int x=cur.no;
		int newstat=(cur.stat+1)%2;
		q.push({x,candy[x][newstat],newstat});
	}
	cout<<tot;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&a[i][1],&a[i][0]);
		stat[i]=1;
	}
	if(n<=20){
		dfs(m,0);
		cout<<res;
	}
	else{
		solve2();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
