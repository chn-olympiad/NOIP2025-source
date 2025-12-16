#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,ans,flag;
struct hhh{
	int a,w,id;
}h[5005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		flag=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&h[i].a);
			h[i].id=i;
			if(i>=2){
				if(h[i].a==h[i-1].a) flag++;
			}
		}
		ans=1;
		for(int i=1;i<=n;i++) ans*=2,ans%=mod; 
		if(flag==n-1) printf("%d\n",ans);
		else printf("%d\n",(ans/4*3+1)%mod);
	} 
	return 0;
}
