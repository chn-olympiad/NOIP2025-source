#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T,n,m,a[1001000],ans,ff[1001000],ma,f[1001000],qq[1001000],j,tot,k,p[1001000],qu[1001000],ans1,i;
bool pd(){
	for (int i=1;i<=n;i++){
		p[i]=a[i]*2/f[i];qu[i]=1;
	}
	for (int i=0;i<=m;i++) ff[i]=0;
	int mm=m,tot=0,ans=0,ma=-1,idx=0;
	while (mm>0&&tot!=n){
		int mi=-1,wi=-1;
		for (int i=1;i<=n;i++){
			if (qu[i]!=0&&mm>=f[i]&&(p[i]>mi||(p[i]==mi&&a[i]>wi))){
				mi=p[i];wi=a[i];
				idx=i;
			}
		}
		if (mi==-1) break;
//		if (mm<f)
		mm-=f[idx];
		qu[idx]=0;
		tot+=1;
		ans+=wi;		
	}
	for (int i=1;i<=n;i++)
	  for (int j=m;j>=f[i];j--){
	  	ff[j]=max(ff[j-f[i]]+a[i],ff[j]);
	  	ma=max(ff[j],ma);
	  }
	return ma==ans;
}
void dfs(int x){
	if (x==n){
	  if (pd()){
	  	ans1++;
	  }	
	  return ;	
	}
	x+=1;
	f[x]=1;
	dfs(x);
	f[x]=2;
	dfs(x);
}
int ksm(int x){
	if (x==0) return 1;
	int tot=1,p=2;
	while (x>0){
		if (x%2==1) tot=tot*p%mod;		
		x=x/2;
		tot=tot*tot%mod;
	}
	return tot%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	if (c<=6||c>=20){
		while (T--){
			ans1=0;
			scanf("%lld%lld",&n,&m);
			for (i=1;i<=n;i++)
			  scanf("%lld",&a[i]);
			  
			dfs(0);
			printf("%lld\n",ans1);
		}
	}
	if (c>=7&&c<=9||c>=14&&c<=15){
		qq[0]=1;
		for (i=1;i<=5000;i++)
		  qq[i]=qq[i-1]*2%mod;
		while (T--){
			ans=0;
			scanf("%lld%lld",&n,&m);
			for (i=1;i<=n;i++)
			  scanf("%lld",&a[i]);	
			sort(a+1,a+n+1);
			ma=a[n];
			for (i=1;i<=n-2;i++){
				for (j=i+1;j<=n-1;j++){
					if (a[j]*2>ma&&a[i]+a[j]>=ma||(a[j]*2<=ma&&a[i]+a[j]<=ma)){
//						cout<<ksm(3)<<endl;
                        tot=1;
						ans=(ans+qq[i-1])%mod;
//						ans=ans+tot%mod;
					}
				}
			}
			for (i=1;i<=n-1;i++){
				if (a[i]*2<=ma) ans+=1;
			}
			ans+=1;
			tot=1;
//			cout<<ksm(20)<<endl;
            for (k=1;k<=n-1;k++)
                tot=tot*2%mod;
						ans=(ans+tot)%mod;            
			printf("%lld\n",(ans)%mod);
		}
	}
	if (c==16||c==18){
			scanf("%lld%lld",&n,&m);
			for (i=1;i<=n;i++)
			  scanf("%lld",&a[i]);	
		tot=1;
		for (i=1;i<=n;i++)
		  tot=tot*2%mod;
		printf("%lld\n",tot);
		return 0;
	}
}