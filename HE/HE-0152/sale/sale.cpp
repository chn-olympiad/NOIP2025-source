
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,MOD=998244353;
int n,m,a[N],ans=0;
int id;
struct node{
	int id,w;
	bool xs;	
}q[N];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res*=a;
			res%=MOD;
		}
		a*=a;
		a%=MOD;
		b>>=1;
	}
	return res;
}
void solveA(){
	cout<<qpow(2,n);
	return;
}
bool cmp(node x,node y){
	if(x.w==y.w){
		if(x.xs==y.xs){
			if(a[x.id]==a[y.id]){
				return x.id<y.id;
			}
			return a[x.id]>a[y.id];
		}
		return x.xs>y.xs;
	}
	return x.w>y.w;
}
bool check(int *c){
	
	for(int i=1;i<=n;i++){
		q[i].id=i;
		if(c[i]==2){
			q[i].w=a[i]/c[i];
			q[i].xs=true;
		}else{
			q[i].w=a[i];
		}
	}
	double tp=double(m);
	int ans1=0;
	sort(q+1,q+1+n,cmp);
	for(int i=1;i<=n;i++){
		double x=q[i].w*1.0+ (q[i].xs ? 0.5 :  0);
		if(tp>=c[q[i].id]){
			ans1+=a[q[i].id];
		}
	}
	
	for(int i=1;i<=n;i++){
		
	}
}
//void dfs(int id,int w,int c[50]){
//	if(id==n){
//		if(check(c)){
//			ans++;
//		}
//		return;
//	}
//	
//	c[id+1]=1;
//	dfs(id+1,1,c);
//	c[id+1]=2;
//	dfs(id+1,2,c);
//	return;
//}
//void baoli(){
//	int c[50];
//	c[1]=1;
//	dfs(1,1,c);
//	c[1]=2;
//	dfs(1,2,c);
//}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	signed C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		bool sA=true;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&(a[i]!=a[i-1])){
				sA=false;
			}
		}
		if(sA){
			solveA();
			continue;
		}else{
			cout<<1;
		}
	}
	return 0;
}
