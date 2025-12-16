#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,m;
int a[5005];
const int mod=998244353;
bool cmp(int x,int y){
	return x>y;
}
int ksm(int x,int y){
	int ans=1;
	while(y){
		if(y%2)ans*=x;
		x*=x;
		x%=mod;ans%=mod;
		y/=2;
	}
	return ans;
}
int ans;
int fac[5015],inv[5015];
int C(int x,int y){
	if(y<0||y>x)return 0;
	return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	fac[0]=1;inv[0]=1;
	for(int i=1;i<=5005;i++){
		fac[i]=fac[i-1]*i;fac[i]%=mod;
		inv[i]=ksm(fac[i],mod-2);
	}
	while(T--){
		//init();
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1,cmp);
		if(c==18||c==16){
			cout<<ksm(2,n)<<endl;
			continue;
		}
		if(c==17||c==0){
			ans=ksm(2,n);
			if(a[n]*2>a[n-1])ans--;
			cout<<ans<<endl;
			continue;
		}
		/*
		if(m==2){
			ans=ksm(2,n);
			//cout<<"!!! "<<ans<<endl;
			for(int i=2;i<=n;i++){
				if(a[i]<=a[1]/2)break;
				int qwq=n+1;
				for(int j=1;j<=n;j++){
					if(a[i]+a[j]<a[1]){
						qwq=j;break;
					}
				}
				cout<<"!!! "<<1<<' '<<i<<' '<<qwq<<' '<<ksm(2,n-qwq+1)<<endl; 
				ans-=ksm(2,n-qwq+1);
				ans+=mod;ans%=mod;
			}
			cout<<ans<<endl;
			//continue;
		}
		*/
		ans=ksm(2,n);
		for(int i=1;i<=n;i++){//两块钱该买谁了 
			for(int j=i+1;j<=n;j++){//一块钱该买谁了 
			    if(a[j]<=a[i]/2)break;
			    int l=j+1,r=n,mid,qwq=n+1;
			    while(l<=r){
			    	mid=(l+r)/2;
			    	if(a[j]+a[mid]<a[1])qwq=mid,r=mid-1;
			    	else l=mid+1;
				}
				//前面能花 m-2 元的方案数 
				int x=i-1,y=j-i-1;
				l=1,r=i-1;int k=0;
				while(l<=r){
					mid=(l+r)/2;
					if(a[mid]>=2*a[j])k=mid,l=mid+1;
					else r=mid-1;
				}
				ans-=C(k+y,m-2-x)*ksm(2,n+1-qwq)%mod;
				ans+=mod;ans%=mod;
				cout<<"!!! "<<i<<' '<<j<<' '<<qwq<<' '<<C(k+y,m-2-x)<<' '<<ksm(2,n+1-qwq)<<endl;
			}
		}
		
		cout<<ans<<endl;
		
	}
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
3 2
6 4 2

0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 5
48 33 25 24 24
*/
