#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=100005;
ll x[N],y[N],xy[N];
int f[10004];
ll prv[N],upv[N];
int tot1,tot2;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	scanf("%d%lld",&n,&m);
	ll minxy=1e10;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		xy[i]=x[i]+y[i]; 
		minxy=min(minxy,xy[i]);
	} 
	if(m<=10000){//1-13 65pts
		int ans=0;
		for(ll j=minxy;j<=m;j++){
			f[j]=max(f[j],f[j-minxy]+2);
		}
		for(int i=1;i<=n;i++){
			for(ll j=m;j>=x[i];j--){
				f[j]=max(f[j],f[j-x[i]]+1);
			}
		}
		for(ll i=1;i<=m;i++){
			ans=max(ans,f[i]);
		} 
		printf("%d\n",ans);
	}else{
		bool subtaskA=true,subtaskB=true;
		for(int i=1;i<=n;i++){
			if(x[i]!=y[i]) subtaskA=false;
			if(x[i]<y[i]) subtaskB=false;
		}
		ll ans=0;
		if(subtaskA||subtaskB){//15pts 
//			printf("subtask\n");
			ans+=(m/minxy)*2;
			m-=(m/minxy)*minxy;
			sort(x+1,x+n+1);
			for(int i=1;i<=n;i++){
				if(m>=x[i]){
					ans++;
					m-=x[i];
				}else{
					break;
				}
			}
			printf("%lld",ans);
		}else{//qwq
			for(int i=1;i<=n;i++){
				if(x[i]<=minxy/2){
					prv[++tot1]=x[i];
				}else{
					upv[++tot2]=x[i];
				}
			}
			for(int i=1;i<=tot1;i++){
				if(m>=prv[i]){
					ans++;
					m-=prv[i];
				}else{
					break;
				}
			}
			ans+=(m/minxy)*2;
			m-=(m/minxy)*minxy;
			for(int i=1;i<=tot2;i++){
				if(m>=upv[i]){
					ans++;
					m-=upv[i];
				}else{
					break;
				}
			}		
			printf("%lld",ans+1);		
		}
	}
	return 0;
} 
