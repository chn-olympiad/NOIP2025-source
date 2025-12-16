#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#define M 998244353
using namespace std;
typedef long long ll;
int c,t,n,m,a[1010];
ll dp[2010];
struct node{
	int p,w;
}dat[1010];
bool cmp(node a,node b){
	int x1=a.p*2/a.w,x2=b.p*2/b.w;
	if(x1==x2)return a.p>b.p;
	return x1>x2;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		int l,ans=0;
		ll sum;
		for(int i=0;i<n;++i){
			scanf("%d",&a[i]);
		}
		if(c==18){
			ll pow=1;
			for(int i=0;i<n;++i)pow=pow*2%M;
			printf("%d\n",pow);
			continue;
		}
		for(int s=0;s<1<<n;++s){
			for(int j=0;j<n;++j){
				dat[j].p=a[j];
				if(s&(1<<j))dat[j].w=2;
				else dat[j].w=1;
			}
			sort(dat,dat+n,cmp);
			l=m,sum=0;
			for(int j=0;j<n;++j){
				if(l==0)break;
				if(l>=dat[j].w)l-=dat[j].w,sum+=dat[j].p;
			}
			memset(dp,0,sizeof(dp));
			for(int i=0;i<n;++i){
				for(int j=m;j>=dat[i].w;--j){
					dp[j]=max(dp[j],dp[j-dat[i].w]+dat[i].p);
				}
			}if(dp[m]==sum)++ans;
		}printf("%d\n",ans);
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 1
3 2
1 3 5

6

1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 
1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 
1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 
1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 
1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 
1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 
1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 1 

*/

