#include<bits/stdc++.h>
using namespace std;
int c,t,jsa,jsb;
long long n,ans,mo=998244353,sum,m,a[100100];
bool cmp(long long x,long long y){
	return x>y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int iii=1;iii<=t;iii++){
		ans=1;jsa=0;jsb=0;
		memset(a,0,sizeof(a));
		if(1){
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			sort(a+1,a+1+n,cmp);
			for(long long i=1;i<=n;i++){
				for(long long j=i;j<=n;j++){
					if(i==j&&(i==1||a[i]*2<=a[1])){
						ans++;ans%=mo;//cout<<i<<' '<<j<<' '<<ans<<endl;
						continue;
					}
					if(i!=j&&(i==1||(a[i]*2>=a[1]&&a[i]+a[j]>a[1])||a[i]*2<a[1])){
						long long temp=pow(2,n-j);temp%=mo;
						ans+=temp;ans%=mo;//cout<<i<<' '<<j<<' '<<ans<<endl;
						continue;
					}
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}

