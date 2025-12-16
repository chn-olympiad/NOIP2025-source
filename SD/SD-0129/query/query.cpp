#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
int n,q;
ll a[50004];
ll s[50004];
ll k[50004];
ll query(int l,int r){
//	ll res=0;
//	for(int i=l;i<=r;i++) res+=a[i];
//	return res;
	return s[r]-s[l-1];
}
const ull mod=(1<<63);
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	scanf("%d",&q);
	while(q--){
		int l,r;
		ll p;
		scanf("%d%d",&l,&r);
		memset(k,0xcf,sizeof(k));
		for(int i=1;i<=n;i++){
//			printf("i %d\n",i);
			for(int len=l;len<=r;len++){
				for(int x=max(i-len+1,1);x<=i;x++){
					p=query(x,x+len-1);
//					printf("[%d,%d] %lld\n",x,x+len-1,p);
					k[i]=max(k[i],p);
				}
			}
//			printf("%lld ",k[i]);
		}
//		printf("\n");
		ull ans=0;
		for(int i=1;i<=n;i++) ans=ans^(i*k[i]+mod);
		printf("%llu\n",ans);
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
