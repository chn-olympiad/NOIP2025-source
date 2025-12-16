#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
const int N=50005;
const long long inf=1e18;
int n,q;
long long a[N],b[N];
long long st[17][N];
int lg[N];
long long getmn(int l,int r){
	if(l>r) return inf;
	int k=lg[r-l+1];
	return min(st[k][l],st[k][r-(1<<k)+1]);
}
long long ans[N];
int L,R;
int pos[N];
long long val[N];
int tl,hd,stk[N];
int h[N],nxt[N];
void dfs(int u,int fa,long long w){
	for(int v=h[u];v!=0;v=nxt[v]){
		dfs(v,u,w);
		w=max(w,a[v]-getmn(max(0,v-R),min(v-L,u-1)));
		ans[v]=max(ans[v],w);
	}
}
void solve(){
	for(int i=1;i<=n;i++) ans[i]=-inf;
	hd=0;tl=1;
	for(int i=L;i<=n;i++){
		while(hd>=tl&&a[stk[hd]]>=a[i-L]) hd--;
		stk[++hd]=i-L;
		while(tl<=hd&&stk[tl]<i-R) tl++;
		pos[i]=stk[tl]+1;
		val[i]=a[i]-a[stk[tl]];
	}
	hd=0;tl=1;
	for(int i=pos[L],j=L;i<=n;i++){
		while(j<=n&&pos[j]<=i){
			while(hd>=tl&&val[stk[hd]]<=val[j]) hd--;
			stk[++hd]=j;
			j++;
		}
		while(tl<=hd&&stk[tl]<i) tl++;
		if(tl<=hd) ans[i]=max(ans[i],val[stk[tl]]);
	}
	hd=0;tl=1;
	for(int i=L;i<=n;i++){
		while(hd>=tl&&b[stk[hd]]>=b[i-L]) hd--;
		stk[++hd]=i-L;
		while(tl<=hd&&stk[tl]<i-R) tl++;
		pos[i]=stk[tl]+1;
		val[i]=b[i]-b[stk[tl]];
	}
	hd=0;tl=1;
	for(int i=pos[L],j=L;i<=n;i++){
		while(j<=n&&pos[j]<=i){
			while(hd>=tl&&val[stk[hd]]<=val[j]) hd--;
			stk[++hd]=j;
			j++;
		}
		while(tl<=hd&&stk[tl]<i) tl++;
		if(tl<=hd) ans[n+1-i]=max(ans[n+1-i],val[stk[tl]]);
	}
	dfs(0,-1,-inf);
	ull out=0;
	for(int i=1;i<=n;i++){
		out^=((ull)ans[i]*i);
	}
	printf("%llu\n",out);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		b[n+1-i]=a[i];
		a[i]+=a[i-1];
	}
	hd=0;
	for(int i=n;i>=1;i--){
		while(hd>0&&a[stk[hd]]<=a[i]){
			nxt[stk[hd]]=h[i];
			h[i]=stk[hd]; 
			hd--;
		}
		stk[++hd]=i;
	}
	while(hd>0){
		nxt[stk[hd]]=h[0];
		h[0]=stk[hd]; 
		hd--;
	}
	for(int i=1;i<=n;i++) b[i]+=b[i-1];
	for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
	for(int i=0;i<n;i++) st[0][i]=a[i];
	for(int i=1;i<=lg[n];i++){
		int l=(1<<(i-1));
		for(int j=0;j+l<n;j++)
			st[i][j]=min(st[i-1][j],st[i-1][j+l]);
		for(int j=n-l;j<n;j++)
			st[i][j]=st[i-1][j];
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		scanf("%d%d",&L,&R);
		solve();
	}
}
