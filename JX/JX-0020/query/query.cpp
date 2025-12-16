#include<bits/stdc++.h>
using namespace std;
const int maxn=5e4+10;
const int INF=1e9+10;
typedef unsigned long long ull;
int n,m;
int a[maxn];
struct qry{
	int l,r;
}qr[maxn];
void chkmx(int &x,int y){x=max(x,y);}
int ans[maxn];
namespace N2Q{
	const int N=3e3+10;
	int f[N][N],g[N][N];
	ull query(int l,int r){
		for(int i=1;i<=n;i++) for(int j=i;j<=n;j++){
			g[i][j]=-INF;
		}
		for(int len=l;len<=r;len++){
			for(int i=1,j=i+len-1;j<=n;i++,j++){
				g[i][j]=f[i][j];
			}
		}
		for(int len=r;len>=2;len--){
			for(int i=1,j=i+len-1;j<=n;i++,j++){
				chkmx(g[i+1][j],g[i][j]);
				chkmx(g[i][j-1],g[i][j]);
			}
		}
		for(int i=1;i<=n;i++) ans[i]=g[i][i];
		ull res=0ull;
		for(int i=1;i<=n;i++){
			if(ans[i]<0){
				ull tmp=-ans[i];tmp=0ull-tmp;
				res^=i*tmp;
			}else{
				res^=(ull)i*ans[i];
			}
		}
		return res;
	}
	void solve(){
		for(int i=1;i<=n;i++) f[i][i]=a[i];
		for(int i=1;i<=n;i++) for(int j=i+1;j<=n;j++){
			f[i][j]=f[i][j-1]+a[j];
		}
		for(int i=1;i<=m;i++){
			ull res=query(qr[i].l,qr[i].r);
			printf("%llu\n",res);
		}
	}
}
namespace LER{
	int tl,hd;
	int q1[maxn],q2[maxn];
	int s[maxn],b[maxn];
	ull query(int k){
		tl=0;hd=1;
		for(int i=1;i<=n-k+1;i++){
			b[i]=s[i+k-1]-s[i-1];
		}
		for(int i=1;i<=n;i++){
			if(i<=n-k+1){
				while(tl-hd+1>0&&q1[tl]<=b[i]) tl--;
				++tl;
				q1[tl]=b[i];q2[tl]=i;
			}
			while(tl-hd+1>0&&q2[hd]<i-k+1) hd++;
			ans[i]=q1[hd];
		}
		
		ull res=0ull;
		for(int i=1;i<=n;i++){
			if(ans[i]<0){
				ull tmp=-ans[i];tmp=0ull-tmp;
				res^=i*tmp;
			}else{
				res^=(ull)i*ans[i];
			}
		}
		return res;
	}
	void solve(){
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=m;i++){
			ull res=query(qr[i].l);
			printf("%llu\n",res);
		}
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	scanf("%d",&m);
	for(int i=1;i<=m;i++) scanf("%d%d",&qr[i].l,&qr[i].r);
	if(n<=3000&&m<=50) N2Q::solve();
	else LER::solve();
}
