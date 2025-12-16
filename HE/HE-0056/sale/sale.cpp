#include<bits/stdc++.h>
using namespace std;
const int maxn=5003;
int c,t,n;
long long m;
struct node{
	long long a,w,id;
}a[maxn],b[maxn];
bool cmp(node x,node y){
	if(x.a*y.w==y.a*x.w&&x.a==y.a)return x.id<y.id;
	if(x.a*y.w==y.a*x.w)return x.a>y.a;
	return x.a*y.w>y.a*x.w;
}
long long temp,sum,res;
void work(){
	res=0;
	long long k=m;
	for(int i=1;i<=n;i++){
		b[i]=a[i];
	}
	sort(b+1,b+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(b[i].w<=k){
			k-=b[i].w;
			res+=b[i].a;
		}
	}
}
void work2(int u,long long ans,long long cost){
	if(u==n+1){
		temp=max(temp,ans);
		return;
	}
	work2(u+1,ans,cost);
	if(cost+b[u].w<=m){
		work2(u+1,ans+b[u].a,cost+b[u].w);
	}
	else{
		temp=max(temp,ans);
		return;
	}
}
void solve(int u){
	if(u==n+1){
		temp=0;
		work();
		work2(1,0,0);
		if(res==temp)sum++;
		return;
	}
	a[u].w=1;
	solve(u+1);
	a[u].w=2;
	solve(u+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].a;
			a[i].id=i;
		}
		solve(1);
		cout<<sum<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
