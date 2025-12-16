#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=5e4,mod=998244353;
struct info{
	double v;
	int id,y;
}c[N];
LL id,T,n,m,sum,cnt,f[2*N];
double a[N];
bool cmp(double x,double y){
	return x>y;
}
bool cmp1(info x,info y){
	return x.v>y.v;
}
LL ksm(LL a,LL b){
	LL res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;b>>=1;
	}
	return res;
}
LL calc(LL n,LL m){ //choose n from m
	LL res=1;
	if(m-n<n)n=m-n;
	for(LL i=1;i<=n;i++){
		res=(res*(m-n+i)%mod*ksm(i,mod-2))%mod;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	cout<<calc(0ll,3ll)+calc(1ll,3ll)+calc(2ll,3ll)+calc(3ll,3ll);
	cin>>id>>T;
	while(T--){
		sum=0;
		cin>>n>>m;
		for(int i=0;i<n;i++)cin>>a[i];
		sort(a,a+n,cmp);
//		for(int i=0;i<min(n,m);i++)b[i]=a[i]/2;
//		cout<<sum<<'\n';
		cnt=0;
		for(int i=0;i<1<<n;i++){
			for(int j=0;j<n;j++){
				c[j].y=a[j];
				if((1<<j)&i){
					c[j].v=a[j]/2;
				}
				else c[j].v=a[j];
				c[j].id=j;
			}
			sort(c,c+n,cmp1);
			LL tmp=m,ans=0,pri;
//			for(int j=0;j<n;j++){
//				if((1<<c[j].id)&i)pri=2;
//				else pri=1;
//				cout<<c[j].v<<' '<<c[j].y<<' '<<pri<<'\n';
//			}
		//	cout<<'\n';
			for(int j=0;j<n;j++){
				if(tmp==0)break;
				if((1<<c[j].id)&i)pri=2;
				else pri=1;
				if(tmp>=pri){
					tmp-=pri;
					ans+=c[j].y;
				}
			}
			for(int j=0;j<=m;j++)f[j]=0;
			for(int j=0;j<n;j++){
				if((1<<c[j].id)&i)pri=2;
				else pri=1;
				for(int k=m;k>=pri;k--){
				//	cout<<k<<' '<<pri<<' '<<f[k-pri]<<' '<<c[j].y<<'\n';
					f[k]=max(f[k],f[k-pri]+c[j].y);
				}
			}
			bool flag=1;
			for(int j=0;j<=m;j++){
				if(f[j]>ans){
//					cout<<ans<<' '<<f[j]<<'\n';
					flag=0;
					break;
				}
			}
			cnt+=flag;
		}
		cout<<cnt<<'\n';
	}
	return 0;
} 
