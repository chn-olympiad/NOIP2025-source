#include <bits/stdc++.h>
using namespace std;
//const unsigned long long MOD=(1ull<<64); 
const int N=1e5+5;
int n,q,L,R;
int a[N];
long long summ[N];
long long maxx[N];
//struct node{
//	int l,r;
//	int maxx;
//}tr[N<<2];
//void build()
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		summ[i]=summ[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		memset(maxx,0xcf,sizeof(maxx));
		scanf("%d %d",&L,&R);
		for(int len=L;len<=R;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				for(int k=l;k<=r;k++){
					maxx[k]=max(maxx[k],summ[r]-summ[l-1]);
				}
			}
		}
		unsigned long long ans=0;
		for(unsigned long long i=1;i<=n;i++){
			ans^=(i*maxx[i]);
		}
		printf("%uld\n",ans);
		for(int i=1;i<=n;i++){
			maxx[i]=0;
		}
	}
	return 0;
}
