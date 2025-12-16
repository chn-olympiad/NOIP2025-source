#include<iostream>
#include<algorithm>
#include<fstream>
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
const int N=50010,M=10000010;
int a[N];
LL sum[N];
int stk[N],tt;
int ne[N];
struct Node{
	int l,r;
	LL w;
	bool operator<(const Node &W)const{
		return w>W.w;
	}
}qu[M];
int idx;
int fa[N];
LL res[N];
int find(int x){
	if(fa[x]!=x)
		fa[x]=find(fa[x]);
	return fa[x];
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;++i){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=n;i>=0;--i){
		while(tt&&sum[stk[tt]]>sum[i])
			--tt;
		ne[i]=stk[tt];
		if(!ne[i])
			ne[i]=n+1;
		stk[++tt]=i;
	}
	/*for(int i=0;i<=n;++i)
		printf("%d ",sum[i]);
	puts("");
	for(int i=0;i<=n;++i)
		printf("%d ",ne[i]);
	puts("");*/
	int q;
	scanf("%d",&q);
	while(q--){
		idx=0;
		for(int i=1;i<=n+1;++i)
			fa[i]=i;
		int l,r;
		scanf("%d%d",&l,&r);
		//printf("%d %d\n",l,r);
		for(int i=1,j=0;i<=n;++i){
			j=max(j,i-r);
			int k=j;
			while(k<i&&i-k>=l){
				//printf("*%d %d\n",k,i);
				if(k<i&&i-k>=l){
					qu[++idx]={k+1,i,sum[i]-sum[k]};
					//printf("(%d %d\n",k,i);
				}
				k=ne[k];
			}
			
		}
		sort(qu+1,qu+1+idx);
		for(int i=1;i<=idx;++i)
			for(int j=find(qu[i].l);j<=qu[i].r;j=find(j+1)){
				res[j]=qu[i].w;
				fa[j]=find(j+1);
			}
		/*for(int i=1;i<=n;++i)
			printf("%d ",res[i]);
		puts("");*/
		ULL ans=0;
		for(int i=1;i<=n;++i)
			ans^=(ULL)res[i]*i;
		printf("%llu\n",ans);
	}
	return 0;
}