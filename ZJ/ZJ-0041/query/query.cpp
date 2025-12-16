#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=3005;
const LL inf=1e18;
int n,m,a[N];
LL s[N];
struct op{
	int l0,r0;
	LL mx[N*4];
	void push(int x,LL v){
		mx[x]=max(mx[x],v);
	}
	void xg(int x,int l,int r,LL v,int vl=1,int vr=n){
		if(l<=vl&&vr<=r)return push(x,v);
		int mid=(vl+vr)/2;
		if(l<=mid)xg(x*2+1,l,r,v,vl,mid);
		if(mid<r)xg(x*2+2,l,r,v,mid+1,vr);
	}
	void js(int x,int vl=1,int vr=n){
		mx[x]=-inf;
		if(vl==vr)return;
		int mid=(vl+vr)/2;
		js(x*2+1,vl,mid);
		js(x*2+2,mid+1,vr);
	}
	unsigned LL dfs(int x,int vl=1,int vr=n){
		unsigned LL a,b,ans=0;
		if(vl==vr){
			a=mx[x],b=vl;
			return a*b;
		}
		if(mx[x]!=-inf){
			push(x*2+1,mx[x]);
			push(x*2+2,mx[x]);
		}
		int mid=(vl+vr)/2;
		ans^=dfs(x*2+1,vl,mid);
		ans^=dfs(x*2+2,mid+1,vr);
		return ans;
	}
}cz[55];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>m;
	for(int i=1;i<=m;i++){
		scanf("%d%d",&cz[i].l0,&cz[i].r0);
		cz[i].js(0);
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=1;k<=m;k++){
				if(cz[k].l0<=i&&i<=cz[k].r0){
					cz[k].xg(0,j-i+1,j,s[j]-s[j-i]);
				}
			}
		}
	}
	for(int i=1;i<=m;i++){
		cout<<cz[i].dfs(0)<<"\n";
	}
	return 0;
}
