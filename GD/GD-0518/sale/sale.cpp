#include<bits/stdc++.h>
using namespace std;
#define int long long
const long long P=998244353;
struct tt{
	long long w,p;
}xjb[5010];
long long pow(long long x,long long y){
	long long ans=1,base=x;
	while(y>0){
		if(y&1)ans=(ans*base)%P;
		base*=base;
		base%=P;
		y/=2;
	}
	return ans;
}
bool cmp(tt x,tt y){;
	if(x.p*y.w==y.p*x.w)return x.p>y.p;
	return x.p*y.w<y.p*x.w;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	cout<<pow(3,10);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m,ans=0;
		cin>>n>>m;
		int w[n+1],a[n+1];
		
		memset(w,0,sizeof(w));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(m==(long long)(2*n-1)){
			ans=pow(2,n);
			cout<<ans<<endl;
			continue;
		}
		for(long long i=1;i<=(1<<n);i++){
			memset(xjb,0,sizeof(xjb));
			int k=i,j=1,sum=0;
			while(k>0){
				if(!(k&1)){
					xjb[j].p=a[j];
					xjb[j].w=1;				
				}else{
					xjb[j].p=a[j];
					xjb[j].w=2;
				}
				j++;
				k/=2;
			}
			for(int i=j;i<=n;i++){
				xjb[j].p=a[j];
				xjb[i].w=1;
			}
			sort(xjb,xjb+1+n,cmp);
			int js=0;
			for(int i=1;i<=n;i++){
				if(js+xjb[i].w>m)break;
				sum+=xjb[i].p;
			}
			for(int i=1;i<=m;i++)w[i]=0;
			w[0]=1;
			k=2;
			bool b=1;
			for(int i=1;i<=n;i++){
				for(int j=k;j>=0;j--){
					
					if(w[j]!=0&&j+xjb[i].w<=m){
						w[j+xjb[i].w]=max(w[j+xjb[i].w],w[j]+xjb[i].p);
//						cout<<i<<' '<<j<<' '<<w[j+xjb[i].w]<<endl;
						if(w[j+xjb[i].w]>sum+1){
							b=0;
							break;
						}
						k=max(k,j+xjb[i].w);
						
					}
				}
			}
			if(b){
				ans++;
			}
		}
		cout<<ans<<endl;
	}
}
