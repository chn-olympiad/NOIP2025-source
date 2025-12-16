#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,m,M,a[5005],b[15],g[15],h[15],p,q,pw[5005],ans,ka,kb,P=998244353;
bool cmp(int a,int b){return a>b;}
main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	pw[0]=1;
	for(int i=1;i<=5000;i++)pw[i]=pw[i-1]*2%P;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c<=5){
			sort(a+1,a+n+1,cmp);
			ans=0;
			for(int i=0;i<(1<<n);i++){
				p=q=ka=kb=0,M=m;
				for(int j=1;j<=n;j++)if((i>>(j-1))&1)g[++p]=a[j];
				else h[++q]=a[j];
				for(int j=0,k=0;j<=p,k<=q;)if(M>=2){
					if(g[j+1]/2>=h[k+1])M-=2,ka+=g[j+1],j++;
					else M--,ka+=h[k+1],k++;
					//cout<<j<<" "<<k<<" "<<M<<" "<<ka<<"\n"; 
				}
				else if(M)M--,ka+=h[k+1],k++;
				else break;
				for(int j=1;j<=p;j++)g[j]+=g[j-1];
				for(int j=1;j<=q;j++)h[j]+=h[j-1];
				for(int j=0;j<=p;j++)if(j*2<=m)kb=max(kb,g[j]+h[min(q,m-j*2)]);
				//cout<<i<<" "<<ka<<" "<<kb<<"\n\n";
				if(kb==ka)ans++;
				for(int j=1;j<=p;j++)g[j]=0;
				for(int j=1;j<=q;j++)h[j]=0;
			}
			cout<<ans<<"\n";
		}
		else if(c<=9||c==14||c==15){
			sort(a+1,a+n+1);ans=pw[n];
			for(int i=1;i<n;i++)if(a[i]>a[n]/2)p=lower_bound(a+1,a+n+1,a[n]-a[i])-a,ans-=pw[p-1],ans+=P,ans%=P;
			cout<<ans<<"\n";
		}
		else if(c==17){
			sort(a+1,a+n+1);
			if(n==1)cout<<"0\n";
			else if(a[1]*2ll>a[2]&&a[1]!=a[2])cout<<pw[n]-1<<"\n";
			else cout<<pw[n]<<"\n";
		}
		else cout<<pw[n]<<"\n";
		for(int i=1;i<=n;i++)a[i]=0;
	}
}
