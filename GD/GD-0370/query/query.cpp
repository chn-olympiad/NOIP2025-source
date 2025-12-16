#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e3+10;
const int INF=0x7fffffff;
inline int read(){
	int a=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		a=(a<<3)+(a<<1)+c-'0';
		c=getchar();
	}
	return a*f;
}
int n,a[N],q,L,R;
int pre[N],p[N][N][11];
unsigned long long ans;
int query(int l,int r){
	return pre[r]-pre[l-1];
}
int find(int len,int l,int r){
	int k=log2(r-l+1);
	return max(p[len][l][k],p[len][r-(1<<k)+1][k]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		pre[i]=pre[i-1]+a[i];
	}
	for(int len=1;len<=n;len++){
		for(int l=1;l+len-1<=n;l++){
			int r=l+len-1;
			p[len][l][0]=query(l,r);
		}
		for(int j=1;j<=10;j++){
			for(int l=1;l+len-1<=n;l++){
				p[len][l][j]=max(p[len][l][j-1],p[len][l+(1<<(j-1))][j-1]);
			}
		}
	}
	q=read();
	while(q--){
		L=read();
		R=read();
		ans=0;
		for(int i=1;i<=n;i++){
			int mmax=-INF;
			for(int len=L;len<=R;len++){
				int ll=max(1ll,i-len+1);
				int lr=min(i,n-len+1);
				mmax=max(mmax,find(len,ll,lr));
			}
			ans^=(unsigned long long)(mmax*i);
		}
		cout<<ans<<endl;
	}
	return 0;
}

