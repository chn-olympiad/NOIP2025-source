#include<iostream>
#include<algorithm>
#define int long long
const int N=5e4+10;
const int Q=1200;
const int siz=450;
const int Blo=N/siz+10;
const int inf=1e18;
using namespace std;
namespace IO{
	int read(){
		int x=0,f=1;char ch=getchar();
		while(ch<'0'||ch>'9'){
			if(ch=='-')f=-f;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9'){
			x=x*10+ch-'0';
			ch=getchar();
		}return x*f;
	}
	void print(__int128 x){
		if(x<0){
			x=-x;
			putchar('-');
		}
		if(x>9)print(x/10);
		putchar(x%10+'0');
	}
	inline void put(__int128 x){print(x);putchar('\n');}
}using namespace IO;
int n,q,lyuan,ryuan,a[N],s[N],k[N],k1[N],br[Blo],id[N];
struct Node{int l,r,id;__int128 ans;}node[Q];
inline void divide(){
	int k=(n-1)/siz+1;
	for(int i=1;i<=n;i++)id[i]=(i-1)/siz+1;
	for(int i=1;i<=k;i++)br[i]=min(n,i*siz);
}
bool cmp1(Node x,Node y){
	if(id[x.l]==id[y.l])return x.r<y.r;
	return x.l<y.l;
}
bool cmp2(Node x,Node y){return x.id<y.id;}
inline void add(int &R,int op){
	R+=op;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			int r=l+R-1;
			if(i>r)continue;
			k[i]=max(k[i],s[r]-s[l-1]);
		}
	}
}
__int128 mod=1;
inline __int128 get(){
	__int128 ans=0;
	for(int i=1;i<=n;i++)ans^=(k[i]*i);
	if(ans<0)return ans+mod;
	else return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();divide();
	for(int i=1;i<=64;i++)mod*=2;
	for(int i=1;i<=n;i++)a[i]=read();
	for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
	q=read();
	for(int i=1;i<=q;i++){
		int l=read(),r=read();
		node[i]={l,r,i,0};
	}sort(node+1,node+q+1,cmp1);
	for(int i=1;i<=n;i++)k[i]=-inf;
	for(int t=1;t<=q;t++){
		int l=node[t].l,r=node[t].r;
		if(id[l]==id[r]){
			for(int i=1;i<=n;i++)k[i]=-inf;
			int R=l-1;while(R<r)add(R,1);
			node[t].ans=get();
			for(int i=1;i<=n;i++)k[i]=-inf;
		}
		else if(id[l]!=id[lyuan]){
			for(int i=1;i<=n;i++)k[i]=-inf;
			lyuan=br[id[l]];ryuan=r;
			int R=ryuan+1;while(R>lyuan)add(R,-1);
			for(int i=1;i<=n;i++)k1[i]=k[i];
			while(R>l)add(R,-1);
			node[t].ans=get();
			for(int i=1;i<=n;i++)k[i]=k1[i];
		}
		else{
			int R=ryuan;while(R<r)add(R,1);
			for(int i=1;i<=n;i++)k1[i]=k[i];
			R=lyuan;while(R>l)add(R,-1);
			node[t].ans=get();
			for(int i=1;i<=n;i++)k[i]=k1[i];
			ryuan=r;
		}
	}sort(node+1,node+q+1,cmp2);
	for(int i=1;i<=q;i++)put(node[i].ans);
	return 0;
}
