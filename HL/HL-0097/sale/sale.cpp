#include <bits/stdc++.h>

using namespace std;

const int N=5e3+5;
const int M=998244353;

int p2[N], f[N][2*N], g[N][N];

struct Node{
	int id, a;
	bool operator <(const Node b)const {
		if(a==b.a) return id>b.id;
		return a<b.a;
	}
}node[N];

int upper_(int l, int r, int x) {
	while(l<r) {
		int mid=(l+r)>>1;
		if(node[mid].a>x) r=mid;
		else l=mid+1;
	}
	return l;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;	scanf("%d%d", &c, &t);
	p2[0]=1;
	for(int i=1;i<N;i++) p2[i]=(1ll*p2[i-1]*2)%M;
	f[1][0]=1, f[1][1]=1, f[1][2]=1;
	for(int l=2;l<N;l++) 
		for(int v=0;v<=2*l;v++) {
			if(v==0) f[l][0]=1;
			if(v-1>=0) f[l][v]=f[l-1][v];
			if(v-2>=0) f[l][v]=(1ll*f[l-1][v-1]+f[l-1][v-2])%M;
		}
	g[1][0]=1, g[1][1]=1;
	for(int i=2;i<N;i++) 
		for(int j=0;j<=i;j++) {
			if(j==0) f[i][0]=1;
			else g[i][j]=1ll*(g[i-1][j]+g[i-1][j-1])%M;
		}
	while(t--) {
		int n, m;	scanf("%d%d", &n, &m);
		for(int i=1;i<=n;i++) {
			node[i].id=i;
			scanf("%d", &node[i].a);
		}
		sort(node+1,node+1+n);
		int ans=0;
		for(int i=1;i<=n;i++) {
			if(upper_(1, n, node[i].a/2)==1) {
//				printf
				continue;
			}
			int len1=n-i, len2=i-upper_(1, n, node[i].a/2);
			if(m-1<len1||(m-1>len2+2*len1)) continue;
			if(len2==0) ans=(1ll*ans+f[len1][m-1])%M;
			else if(len1==0) ans=(1ll*ans+g[len2][m-1])%M;
			else {
				for(int j=len2;j<=2*len2;j++) {
					if(len1>=m-1-j&&m-1-j>=0) ans=(ans+1ll*f[len1][j]*g[len2][m-1-j])%M;
				}
			}
		}
//		printf("%d", p2[n]);exit(0);
		ans=(1ll*p2[n]-ans+M)%M;
		printf("%d\n", ans);
		for(int i=1;i<=n;i++) node[i].id=node[i].a=0;
	}
	return 0;
}