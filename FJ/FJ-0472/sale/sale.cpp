#include<bits/stdc++.h>
using namespace std;
long long op,T,n,m,ans,cnt,s,ss,sss,mi,sp[100005],dp[100005],a[100005],b[100005],p[100005],f[100005],x[100005],y[100005],mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>op>>T,p[0]=f[0]=1;
	for(int i=1;i<=100000;i++)p[i]=p[i-1]*2%mod,f[i]=f[i-1]*i%mod;
	while(T--){
		cin>>n>>m,ans=cnt=a[0]=a[n+1]=0,mi=1e18;
        for(int i=1;i<=n;i++)cin>>a[i],mi=min(mi,a[i]);
        sort(a+1,a+n+1);
        if(m==2){
        	for(int i=n;i&&2*a[i]>a[n];i--){
	        	while(a[cnt]+a[i]<a[n])cnt++;
	        	if(cnt)ans=(ans+p[cnt-1])%mod;
			}
			cout<<(p[n]-ans+mod)%mod<<endl;
		}
		else if(m==2*n-1)cout<<p[n]<<endl;
		else if(m==2*n-2)cout<<(p[n]-(a[1]*2>a[2]&&a[1]<a[2])+mod)%mod<<endl;
		else{
			for(int i=0;i<(1<<n);i++){
				cnt=ss=0,s=m;
				for(int j=0;j<=n;j++)x[j]=y[j]=sp[j]=0;
				for(int j=n-1;j>=0;j--)
				    if(i&(1<<j))x[++cnt]=a[j+1],sp[cnt]=sp[cnt-1]+a[j+1];
				    else y[(n-j)-cnt]=a[j+1];
				for(int j=1,jj=1;j<=cnt&&s>0;j++){
					while(x[j]<y[jj]*2)
						if(s)s--,ss+=y[jj],jj++;
						else break;
					if(s>1)ss+=x[j];
					s-=2;
				}
				s=sss=0;
				for(int j=0;j<=m;j++)s+=y[j],sss=max(sss,sp[(m-j)/2]+s);
				ans+=(sss==ss||cnt==0||cnt==n);
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}

