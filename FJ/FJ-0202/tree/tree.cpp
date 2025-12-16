#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int T,n,m,p[8005],dep[8005],lf[805][805],cnt[805],in[8005];ll ans,val[8005],vval[8005];
int main(){
	cin>>T;
	while(T--){ans=0;lf[0][1]=1,cnt[0]=1;in[1]=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			dep[i]=dep[p[i]]+1,vval[i]=val[i]=in[i]=0;
			lf[dep[i]][++cnt[dep[i]]]=i;in[p[i]]++;
		}
		for(int i=m;i>=0;i--){
			for(int j=1;j<=cnt[i];j++){
	
			}
		}
		for(int i=1;i<=n;i++)cout<<val[i]<<' ';
		printf("%lld\n",ans);
	}
	return 0;
}

