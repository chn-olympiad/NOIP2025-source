#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
const int N=1e5+5,M=20;
int read(){
	int x=0,f=0;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=1;c=getchar();}
	while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return f?-x:x;
}
int a[N],L[N],R[N],lg[N],maxn[N][M],n,q;
int Qmax(int x,int y){
	int j=lg[y-x];
	return max(maxn[x][j],maxn[y-(1<<j)+1][j]);
}
bool pdA=1;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=2;i<=n;i++)lg[i]=lg[i/2]+1;
	for(int i=1;i<=n;i++)a[i]=a[i-1]+read();
	q=read();
	for(int i=1;i<=q;i++)L[i]=read(),R[i]=read(),pdA&=(L[i]==R[i]);
	for(int i=1;i<=n;i++)maxn[i][0]=a[i];
	for(int j=1;j<M;j++)for(int i=1;i<=n;i++)maxn[i][j]=max(maxn[i][j-1],maxn[min(n,i+(1<<j-1))][j-1]);
	for(int j=1;j<=q;j++){
		ull ans=0;
		for(int i=1;i<=n;i++){
			int k=-1e18;
			for(int l=i;l>i-R[j]&&l;l--){
				int x=max(i,l+L[j]-1),y=min(n,l+R[j]-1);
				k=max(k,Qmax(x,y)-a[l-1]);
			}
			ans^=(ull)i*k;
		}
		cout<<ans<<"\n";
	}
	return 0;
}