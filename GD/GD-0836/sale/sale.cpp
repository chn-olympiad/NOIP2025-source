#include<bits/stdc++.h>
using namespace std;

const long long MOD=998244353;

//long long!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!

int n,m;

int a[5005];

struct Node{
	int w,i,v;
};

Node xjb[5005];

bool cmp(long long A,long long B){
	return A>B;
}

bool cmp1(Node A,Node B) {
	if(A.w!=B.w) return A.w>B.w;
	if(A.v!=B.v) return A.v>B.v;
	return A.i<B.i;
}

int w[5005];
int f[45][85];
int AAns=0;
void dfs(int dep) {
	if(dep>n) {
		for(int i=1;i<=n;i++) {
			if(w[i]==1) xjb[i].w=2*a[i];
			xjb[i].i=i;
			xjb[i].v=a[i];
		}
		sort(xjb+1,xjb+1+n,cmp1);
		int tm=m,ans=0;
		for(int i=1;i<=n;i++) {
			if(tm>=w[xjb[i].i]) {
				ans+=xjb[i].v;
				tm-=w[xjb[i].i];
			}
		}
		for(int i=1;i<=m;i++) f[0][i]=0;
		for(int i=1;i<=n;i++) {
			for(int j=1;j<=m;j++) {
				if(j>=w[i]) f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+a[i]);
				else f[i][j]=f[i-1][j];
			}
		}
//		cout<<f[n][m]<<" "<<ans<<endl;
		if(f[n][m]==ans) AAns++;
		return ;
	}
	w[dep]=1;
	dfs(dep+1);
	w[dep]=2;
	dfs(dep+1);
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
		}
//		sort(a+1,a+1+n,cmp);
		AAns=0;
		dfs(1);
		cout<<AAns%MOD<<endl;
	}
	return 0;
}
/*
0 1
3 2
1 3 5

6
*/
