#include<bits/stdc++.h>
using namespace std;
namespace MYQ{
	int n,m,st[50001],ll,rr;
	long long b[50001],mx[50001];
	unsigned long long ans;
	int main(){
		scanf("%d",&n);
		for(int i=1;i<=n;i++)
			scanf("%lld",&b[i]),b[i]+=b[i-1];
		scanf("%d",&m);
		for(int i=1;i<=m;i++){
			int x,y;
			scanf("%d%d",&x,&y);
			for(int j=1;j<=n;j++)
				mx[j]=-1e18;
			for(int j=x;j<=y;j++){
				ll=1,rr=0;
				for(int k=1;k<=n;k++){
					if(k+j-1<=n)
						while(ll<=rr&&b[st[rr]]-b[st[rr]-j]<=b[k+j-1]-b[k-1])
							rr--;
					st[++rr]=k+j-1;
					if(st[ll]<k)
						ll++;
					mx[k]=max(mx[k],b[st[ll]]-b[st[ll]-j]);
				}
			}
			ans=0;
			for(int i=1;i<=n;i++)
				ans^=(unsigned long long)(i)*(unsigned long long)mx[i];
			printf("%llu\n",ans);
		}
		return 0;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	MYQ::main();
	return 0;
}
