#include<bits/stdc++.h>
#define int long long
using namespace std;

inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<48){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>47) x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x*f;
}

const int N=1e5+5;
const int V=1e4+4;
const int inf=1e16;
int n,m,dp[V],w[2*N],val[2*N],c[2*N],a[N];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//freopen("mycandy6.out","w",stdout);
	n=read(),m=read();
	if(n<=1000&&m<=10000){
		for(int i=1;i<=n;i++){
			int x=read(),y=read();
			w[2*i-1]=x+y,val[2*i-1]=2,c[2*i-1]=-1;
			w[2*i]=x,val[2*i]=1,c[2*i]=0;
		}
		for(int i=1;i<=2*n;i++){
			//printf("w:%lld val:%lld c:%lld\n",w[i],val[i],c[i]);
			if(c[i]==-1){//ÍêÈ« 
				for(int j=w[i];j<=m;j++){
					dp[j]=max(dp[j],dp[j-w[i]]+val[i]);
				}	
			}
			else{//01
				for(int j=m;j>=w[i];j--){
					dp[j]=max(dp[j],dp[j-w[i]]+val[i]);
				}
			}
		}
		int ans=dp[m];
		printf("%lld\n",ans);	
	}
	else{
		int mn=inf;
		for(int i=1;i<=n;i++){
			a[i]=read();int y=read();
			mn=min(mn,a[i]+y);
		}
		sort(a+1,a+n+1);
		if(m<mn){
			int ans=0;
			for(int i=1;i<=n;i++){
				if(m>=a[i]){
					m-=a[i];ans++;
				} 
			}
			printf("%lld\n",ans);
		}
		else{
			int dqmon=m/mn*mn,fr=1,num1=(m/mn)*2,num2=0;
			//cout<<"dqmon="<<dqmon<<endl;
			for(int i=1;i<=n;i++){
				if(a[i]+dqmon<=m){
					//printf("choose %lld\n",i);
					num2++;fr++;dqmon+=a[i];
				}
				else break;
			}
			a[n+1]=inf;
			for(int i=fr;i<=n;i+=2){
				if(a[i]+a[i+1]<=mn&&dqmon-mn+a[i]+a[i+1]<=m){
					//printf("choose %lld %lld\n",i,i+1);
					dqmon-=mn;dqmon+=a[i]+a[i+1];
					num1-=2,num2+=2;fr+=2;
				}
			}
			if(dqmon-a[fr-1]+mn<=m){
				num1+=2;num2--;dqmon=dqmon-a[fr-1]+mn;fr--;
			}
			//cout<<"dqmon="<<dqmon<<endl;
			m-=dqmon;
			num1+=2*(m/mn);m%=mn;
			for(int i=fr;i<=n;i++){
				if(m>=a[i]){
					//printf("choose %lld\n",i);
					m-=a[i];num2++;
				}
			}
			printf("%lld",num1+num2);	
		}	
	} 
	return 0;
}
