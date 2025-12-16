#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int c,T,n,m,a[5010],ans;
int qpow(int a,int b){
	int s=1;
	for(;b;b>>=1){
		if(b&1)s=s*a%mod;
		a=a*a%mod;
	}
	return s;
}
struct node{
	int a,b;
};
bool cmp(node x,node y){
	if(x.a*y.b==y.a*x.b)return x.a>y.a;
	return x.a*y.b>y.a*x.b;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++)cin>>a[i],a[i]=-a[i];
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++)a[i]=-a[i];
		if(c<=5){
			for(int xxx=0;xxx<(1<<n);xxx++){
				node x[11];
				for(int j=1;j<=n;j++){
					x[j].a=a[j];
					if((xxx>>(j-1))&1)x[j].b=2;
					else x[j].b=1;
				}
				sort(x+1,x+n+1,cmp);
				//for(int j=1;j<=n;j++)cout<<x[j].a<<" "<<x[j].b<<"\n";
				int mm=m,pd=1;
				for(int j=1;j<=n;j++){
					if(mm==1&&x[j].b==2){
						int p1=0,p2=0;
						for(int k=j-1;k>=1;k--){
							if(x[k].b==1){
								p1=x[k].a;
								break;
							}
						}
						for(int k=j+1;k<=n;k++){
							if(x[k].b==1){
								p2=x[k].a;
								break;
							}
						}
						if(p1&&x[j].a>p1+p2)pd=0;
						break;
					}
					else if(mm>=x[j].b)mm-=x[j].b;
				}
				if(pd)ans++;
			}
			cout<<ans<<"\n";
			continue;
		}
		if(c==16||c==18){
			cout<<qpow(2,n)<<"\n";
			continue;
		} 
		int cnt=0;
		for(int i=1;i<=n;i++)if(a[i]<=a[1]/2)cnt++;
		ans=qpow(2,cnt);
		for(int i=1;i<=n;i++){
			if(i==1)ans=(ans+qpow(2,n-i))%mod;
			else{
				if(a[1]>=a[i]*2)break;
				for(int j=i+1;j<=n;j++){
					if(a[i]+a[j]<a[1])break;
					ans=(ans+qpow(2,n-j))%mod;
				}
			}
		}
		cout<<ans<<"\n";
	}
 }
/*
0 1 3 2 1 3 5
0 1
5 5
3 3 4 5 6
*/
