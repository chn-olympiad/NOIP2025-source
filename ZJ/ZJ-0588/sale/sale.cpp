#include<bits/stdc++.h>
using namespace std;
const int N=5205,mod=998244353;
struct sale{
	int id,a,w;
}f[N];
int C,T,n,m;
bool sub_f1=true,sub_f2=true;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&f[i].a);
			f[i].id=i;
			if(f[i].a!=f[i-1].a&&i>1)sub_f1=false;
			if(f[i].a<5e8)sub_f2=false;
		}
		if(sub_f1){
			long long ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
				printf("%lld",ans);
			}
			continue;
		}
		if(sub_f2){
			
		}
		if(m==2){
			
		}
		if(m==2*n-1){
			
		}
		
	}
}