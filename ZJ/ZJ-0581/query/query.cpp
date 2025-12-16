#include<bits/stdc++.h>
using namespace std;
int n,q,l,r;
int a[50005];
long long qz[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		qz[i]=qz[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&l,&r);
		//l==r
		unsigned long long num=0,mod=1,k;
		for(int i=1;i<=64;i++) mod*=2;
		for(int i=r;i<=n;i++){
			if(qz[i]-qz[i-r]<0){
				k=qz[i]-qz[i-r]+mod;
			}
			num^=(k*(i-r+1));
		}
		printf("%u\n",num);
	}
	return 0;
}
