#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b%2)ans=ans*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return ans;
}
struct o{
	int xin,yuan,id;
}c[200005];
int fac[200005],inv[200005];
int mc[200005];
int C(int n,int m){
	if(n<m)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int a[200005],b[200005];
int f[15];
int n,m;
bool cmp3(o a,o b){
	if(a.xin!=b.xin)return a.xin>b.xin;
	if(a.yuan!=b.yuan)return a.yuan>b.yuan;
	return a.id<b.id;
}
int ans;
int lkj[25][25];
void dfs(int x){
	// cout<<x<<" ";
	// return;
	if(x==n+1){
		for(int i=n;i>=1;i--){
			c[i].yuan=a[i];
			c[i].id=i;
			c[i].xin=a[i];
			if(f[i]==1)c[i].xin=c[i].xin*2;
		}
		sort(c+1,c+n+1,cmp3);
		int bb=m,summ=0;
		for(int i=1;i<=n;i++){
			int lk=0;
			if(c[i].xin==c[i].yuan*2)lk=1;
			else lk=2;
			if(bb>=lk)
				bb-=lk,summ+=c[i].yuan;
		}
		lkj[0][0]=0;
		int mx=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				lkj[i][j]=lkj[i-1][j];
				if(j>=f[i])lkj[i][j]=max(lkj[i][j],lkj[i-1][j-f[i]]+a[i]);
				mx=max(mx,lkj[i][j]);
			}
		}
		// cout<<mx<<" "<<summ<<" ";
		// cout<<ans<<" ";
		if(mx!=summ)ans--;
		// cout<<ans<<"\n";
		return;
	}
	f[x]=1;
	dfs(x+1);
	f[x]=2;
	dfs(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int ID,T;
	cin>>ID>>T;
	fac[0]=1;
	mc[0]=1;
	for(int i=1;i<=200000;i++){
		fac[i]=fac[i-1]*i%mod;
		mc[i]=mc[i-1]*2%mod;
	}
	inv[200000]=ksm(fac[200000],mod-2);
	for(int i=200000;i>=1;i--)
		inv[i-1]=inv[i]*i%mod;
	while(T--){
		cin>>n>>m;
		int ppd=0;
		for(int i=1;i<=n;i++){
			// cout<<i<<" ";
			cin>>a[i];
			b[i]=a[i];
			if(a[i]!=a[1])ppd=1;
			// cout<<"!\n";
		}
		if(!ppd||m>=2*n-1){
			cout<<ksm(2,n)<<"\n";
			continue;
		}
		ans=ksm(2,n);
		if(n<=10){
			dfs(1);
			cout<<ans<<"\n";
			continue;
		}
		// cout<<"!";
		ans=ksm(2,n);
		sort(a+1,a+n+1);
		sort(b+1,b+n+1);
		b[n+1]=INT_MAX;
		// cout<<ans<<" ";
		for(int i=1;i<=n;i++){
			int sum=0;
			int now=lower_bound(b+1,b+n+2,a[i]*2)-b;
			int gs=n-now+1;
			// cout<<gs<<"\n";
			int sh=n-i-gs;
			int wd=0;
			for(int j=i+1;j<=n;j++)
				if(a[j]==a[i])sh--,wd++;
				else break;
			for(int j=0;j<=gs;j++){
				if(m-2*j-(gs-j)<2)break;
				if(m-2*j-(gs-j)-wd-2*(sh-1)>2)continue;
				for(int k=1;k<=sh;k++){
					// if(m-j*2-(gs-j)-(sh-k)<2)break;
					if(m-j*2-(gs-j)-(sh-k)>=2&&m-j*2-(gs-j)-(k-1)*2-(sh-k)-wd<=2&&((m-j*2-(gs-j)-(k-1)*2-(sh-k))%2==0||wd>0))
						ans-=C(sh,k)*C(gs,j)%mod;
					ans=(ans+mod)%mod;
				}
			}
			// for(int j=1;j<=sh;j++){
				// int xu=m-2-gs-(sh-j);
				// ans-=C((sh-j));
			// }
		}
		if(m!=2*n-2)
		for(int i=1;i<=n;i++){
			for(int jj=i+1;jj<=n;jj++){
				int sum=0;
				int ii=0;
				if(a[i]+a[jj]>1e9)break;
				ii=lower_bound(b+1,b+n+2,a[i]+a[jj])-b;
				if(ii==n+1)break;
				ii--;
				int now=upper_bound(b+1,b+n+2,a[jj]*2)-b;
				int gs=n-now+1;
				// cout<<gs<<"\n";
				int sh=n-ii-gs;
				int wd=0;
				for(int j=ii+1;j<=n;j++)
					if(a[j]==a[i]+a[jj])sh--,wd++;
					else break;
				// cout<<a[i]+a[jj]<<" ";
				// cout<<gs<<" "<<sh<<"\n";
				for(int j=0;j<=gs;j++){
					if(m-2*j-(gs-j)<2)break;
					if(m-2*j-(gs-j)-wd-2*(sh-1)>2)continue;
					for(int k=1;k<=sh;k++){
						// if(-j*2-(gs-j)-(sh-k)<2)break;
						if(m-j*2-(gs-j)-(sh-k)>=2&&m-j*2-(gs-j)-(k-1)*2-(sh-k)-wd<=2&&((m-j*2-(gs-j)-(k-1)*2-(sh-k))%2==0||wd>0))
							ans-=C(sh,k)*C(gs,j)%mod;
						ans=(ans+mod)%mod;
					}
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
3 
3 8
5 100
6 100

*/