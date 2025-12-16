#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,maxn,tot,a[5005],w[5005];
struct node{
	int a,w,id;
}b[5005];
bool cmp(const node&x,const node&y){
	if(x.a*y.w!=y.a*x.w)return x.a*y.w>y.a*x.w;
	if(x.a!=y.a)return x.a>y.a;
	return x.id>y.id;
}
void dfs(int s,int r,int sum){
	if(s==n+1){
	//	cout<<sum<<endl;
		maxn=max(maxn,sum);
		return;
	}
	dfs(s+1,r,sum);
	if(r>=w[s])dfs(s+1,r-w[s],sum+a[s]);
}
void dfs1(int s){
	if(s==n+1){
	//	for(int i=1;i<=n;i++)cout<<w[i]<<' ';
	//	puts("");
		maxn=0;
		dfs(1,m,0);
		for(int i=1;i<=n;i++){
			b[i]={a[i],w[i],i};
		}
		sort(b+1,b+1+n,cmp);
		int re=m,an=0;
		for(int i=1;i<=n;i++){
			if(re>=b[i].w)an+=b[i].a,re-=b[i].w;
		}
		if(maxn==an)tot++;
		return;
	}
	w[s]=1;
	dfs1(s+1);
	w[s]=2;
	dfs1(s+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		dfs1(1);
		printf("%d\n",tot);
		tot=0;
	}
	return 0;
}
