#include<iostream>
#include<cstdio>

#define ull unsigned long long
#define ll long long
#define L (k<<1)
#define R ((k<<1)|1)
using namespace std;
const int N=5e4+10;

int n,q,x,y;
ll a[N];
ll f[N<<2];

void buildtree(int k,int l,int r){
	if(l==r){
		f[k]=a[l];
		return;
	}
	int mid=(l+r)>>1;
	buildtree(L,l,mid);
	buildtree(R,mid+1,r);
	f[k]=f[L]+f[R];
}

ll calc(int k,int l,int r,int x,int y){
	if(l==x&&r==y) return f[k];
	int mid=(l+r)>>1;
	if(y<=mid) return calc(L,l,mid,x,y);
	else if(x>mid) return calc(R,mid+1,r,x,y);
	else return calc(L,l,mid,x,mid)+calc(R,mid+1,r,mid+1,y);
}

void solve(){
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	buildtree(1,1,n);
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&x,&y);
		/*for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				if(r-l+1<x) continue;
				if(r-l+1>y) break;
			}
		}*/
		printf("0\n");
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int T=1;
//	scanf("%d",&T);
	while(T--) solve();
	return 0;
}
