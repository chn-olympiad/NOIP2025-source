#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
int n,m,ans,a[5010],vis[5010],v[5010];
struct A{
	int w,k;
	double v;
}b[5010];
bool cmp(A x,A y){
	if(x.v==y.v) return x.w>y.w;
	else return x.v>y.v;
}
long long maxx=-1;
void ddd(int x,long long sum,int w){
	if(w>m) return;
	if(x==n){
		maxx=max(maxx,sum);
		return ;
	}
	for(int i=1;i<=n;i++){
		if(v[i]==1) continue;
		v[i]=1;
		ddd(x+1,sum+a[i],w+vis[i]);
		v[i]=0;
		ddd(x+1,sum,w);
	}
}
int mysolve(){
	maxx=-1;
	ddd(0,0ll,0);
	return maxx;
}
int Rsolve(){
	for(int i=1;i<=n;i++){
		b[i].w=a[i];
		b[i].v=double(b[i].w/vis[i]);
		b[i].k=vis[i];
	}
	sort(b+1,b+n+1,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<b[i].w<<" "<<b[i].v<<endl;
//	}cout<<endl;
	long long cnt=0;
	int mm=m;
	for(int i=1;i<=n;i++){
		if(mm>=b[i].k){
			cnt+=b[i].w;
			mm-=b[i].k;
		}
	}
	return cnt;
}
void dfs(int x){
	if(x==n){
//		for(int i=1;i<=n;i++) cout<<vis[i]<<" ";
//		cout<<endl;
//		cout<<(Rsolve()==mysolve())<<endl;
		if(Rsolve()==mysolve()){
			ans++;
		}
		return ;
	}
	vis[x+1]=1;
	dfs(x+1);
	vis[x+1]=2;
	dfs(x+1);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id,T;
	cin>>id>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(0);
		cout<<ans<<endl;
	}
	return 0;
} 
/*
0 1
3 2
1 3 5

0 1
5 5
348937018 765410894 382705447 394760285 382705447
*/
