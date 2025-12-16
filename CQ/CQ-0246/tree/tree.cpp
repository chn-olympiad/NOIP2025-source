#include<bits/stdc++.h>
using namespace std;
const long long N=1005;
const long long inf=1e15;
long long t,n,m;
long long f[N][N];
long long las[N*2],nex[N*2],cnt=0,h[N];
void add(long long x,long long y){
	las[++cnt]=y;
	nex[cnt]=h[x];
	h[x]=cnt;
}
long long s[N];
long long g[N];
long long p[N];
void dfs(long long x,long long fa){
	for(long long i=h[x];i!=0;i=nex[i]){
		if(las[i]==fa){
			continue;
		}
		dfs(las[i],x);
		s[x]+=s[las[i]];
	}
	f[x][0]=1;
	for(long long i=h[x];i!=0;i=nex[i]){
		if(las[i]==fa){
			continue;
		}
		for(long long j=0;j<=s[x];j++){
			g[j]=f[las[i]][j];
		}
		for(long long k=h[x];k!=0;k=nex[k]){
			if(las[k]==fa||k==i){
				continue;
			}
			for(long long j=s[x];j>=0;j--){
				long long u=g[j]+p[las[k]];
				if(j>=s[las[k]]){
					g[j]=max(u,g[j-s[las[k]]]);
				}
				else{
					g[j]=u;
				}
			}
		}
		for(long long j=0;j<=s[x];j++){
			f[x][j+1]=max(f[x][j+1],g[j]+j+2);
//			cout<<las[i]<<" "<<j<<" "<<x<<" "<<g[j]<<endl;
		}
	}
	for(long long i=0;i<s[x];i++){
		p[x]=max(p[x],f[x][i]);
//		cout<<x<<" "<<i<<" "<<f[x][i]<<endl;
	}
	for(long long i=s[x];i<=n;i++){
		f[x][i]=-inf;
	}
}
long long a[N];
long long ans=0;
bool v[N];
bool w[N][N];
void dfs2(long long x){
	if(x==n+1){
//		for(long long i=1;i<=n;i++){
//			cout<<a[i]<<" ";
//		}
//		cout<<endl;
		long long res=0;
		for(long long i=1;i<=n;i++){
			for(long long j=0;j<=n;j++){
				v[j]=false;
			}
			for(long long j=1;j<=n;j++){
				if(w[i][j]){
					v[a[j]]=true;
				}
			}
			for(long long j=0;j<=n;j++){
				if(v[j]==false){
					res+=j;
					break;
				}
			}
		}
		ans=max(ans,res);
		return;
	}
	for(long long i=0;i<n;i++){
		a[x]=i;
		dfs2(x+1);
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		if(n<N){
			for(long long i=1;i<=n;i++){
				h[i]=0;
				s[i]=1;
				p[i]=0;
			}
			cnt=0;
			for(long long i=1;i<=n;i++){
				for(long long j=0;j<=n;j++){
					f[i][j]=0;
				}
			}
		}
		for(long long i=2;i<=n;i++){
			long long x;
			scanf("%lld",&x);
			if(n<N){
				add(x,i);
				add(i,x); 
				w[x][i]=1;
			}
			
		}
		if(n<=7){
			for(long long k=1;k<=n;k++){
				for(long long i=1;i<=n;i++){
					for(long long j=1;j<=n;j++){
						if(w[i][k]&&w[k][j]){
							w[i][j]=1;
						}
					}
				}
			}
			for(long long i=1;i<=n;i++){
				w[i][i]=1;
			}
//			for(long long i=1;i<=n;i++){
//				for(long long j=1;j<=n;j++){
//					cout<<w[i][j]<<" ";
//				}
//				cout<<endl;
//			}
			ans=0;
			dfs2(1);
			printf("%lld\n",ans);
			continue;
		}
		if(n>=N){
			printf("0\n");
			continue;
		}
		dfs(1,0);
		printf("%lld\n",p[1]);
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/
