#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
int n,m;
int p[N];
struct node{
	int x,y,s;
}w[N];
int f[N];
int ans;

void dfs(int num,int nm){
	if(nm>m){
		ans=max(ans,num-1);
		return;
	}
	if(nm==m){
		ans=max(ans,num);
		return;
	}
	for(int i=1;i<=n;++i){
		p[i]^=1;
		if(p[i])dfs(num+1,nm+w[i].x);
		else dfs(num+1,nm+w[i].y);
		p[i]^=1;
	}
}
void work2(){
	dfs(0,0);
	cout<<ans;
}
bool cmp(node a,node b){
	return a.s<b.s;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
void work3(){
	sort(w+1,w+1+n,cmp);
	int V=m,num=0;
	for(int i=1;i<=n;++i){
		num+=(V/w[i].s*2);
		V%=w[i].s;
	}
	sort(w+1,w+1+n,cmp2);
	for(int i=1;i<=n;++i){
		if(V<w[i].x)break;
		num++;
		V-=w[i].x;
	}
	cout<<num;
}
void work1(){
	sort(w+1,w+1+n,cmp2);
	int V=m,num=0;;
	for(int i=1;i<=n;++i){
		if(V<w[i].x)break;
		num+=(V/w[i].x);
		V%=w[i].x;
	}
	cout<<num;
}
bool flag=1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>w[i].x>>w[i].y;
		w[i].s=w[i].x+w[i].y;
		if(w[i].x!=w[i].y)flag=0;
	}
	if(flag){
		work1();
		return 0;
	}
	if(n<=10){
		work2();
		return 0;
	}
	work3();
	return 0;
}
