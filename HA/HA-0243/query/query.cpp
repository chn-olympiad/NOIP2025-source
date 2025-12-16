#include<bits/stdc++.h>
#define Pii pair<ll,int>
#define fi first
#define se second
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
inline ll read(){
	ll x=0;int f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	return x*f;
}
const int N=5e4+5,W=105;
int n,m,M,a[N],vis[N];
ll s[N],mx[W][N],res[N];
priority_queue<Pii> pq;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();s[0]=0;
	for(int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
	M=min(n,100);
	for(int len=1;len<=M;len++){
		for(int i=0;i<n;i++){
			if(i+len<=n){
				pq.push({s[i+len]-s[i],i});
			}
			if(i-len>=0){
				vis[i-len]=1;
			}
			while(vis[pq.top().se]) pq.pop();
			mx[len][i+1]=pq.top().fi;
		}
		for(int i=0;i<=n;i++) vis[i]=0;
		while(!pq.empty()) pq.pop();
	}
	m=read();
	int l,r;
	while(m--){
		l=read();r=read();
		for(int i=1;i<=n;i++) res[i]=-1e18;
		if(r<=M){
			for(int i=l;i<=r;i++){
				for(int j=1;j<=n;j++) res[j]=max(res[j],mx[i][j]);
			}
		}else{
			for(int i=l;i<=M;i++){
				for(int j=1;j<=n;j++) res[j]=max(res[j],mx[i][j]);
			}
			l=M+1;
		}
		if(l>M){
			for(int len=l;len<=r;len++){
				for(int i=0;i<n;i++){
					if(i+len<=n){
						pq.push({s[i+len]-s[i],i});
					}
					if(i-len>=0){
						vis[i-len]=1;
					}
					while(vis[pq.top().se]) pq.pop();
					res[i]=max(res[i],pq.top().fi);
				}
				for(int i=0;i<=n;i++) vis[i]=0;
				while(!pq.empty()) pq.pop();
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++) ans^=(ull)(i*res[i]);
		printf("%llu\n",ans);
	} 
	return 0;
}
