#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=998244353;
int n,m;
long long val[N],f[N];
struct node{
	long long a,w,id;
}a[N];
bool cmp(node x,node y){
	if(x.a*y.w==y.a*x.w){
		if(x.a==y.a) return x.id<y.id;
		else return x.a>y.a;
	}
	return x.a*y.w>y.a*x.w;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>val[i];
		if(n>10){
			long long res=1;
			for(int i=1;i<=n;i++) res=res*2ll%mod;
			cout<<res<<'\n';
			continue;
		}
		int ans=(1<<n);
		for(int state=0;state<(1<<n);state++){
			for(int i=1;i<=n;i++) a[i]=node{val[i],(((state>>(i-1))&1)?1:2),i};
			a[n+1]=node{0,1,n+1};
			sort(a+1,a+n+2,cmp);
			long long tmp=m,flag=0,mn1=1e18,mn2=1e18;
			for(int i=1;i<=n+1;i++){
				if(tmp>=a[i].w){
					tmp-=a[i].w;
					if(a[i].w==1){
						if(a[i].a<=mn1) mn2=mn1,mn1=a[i].a;
						else if(a[i].a<=mn2) mn2=a[i].a;						
					}
				}
			}
			tmp=m;
			for(int i=1;i<=n;i++){
				if(a[i].w==2&&tmp<2){
					if(a[i].a>mn1+mn2) flag=1;
					break;
				}
				tmp-=a[i].w;
				if(tmp<0) break;
			}
			ans-=flag;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
