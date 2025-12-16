#include<bits/stdc++.h>
using namespace std;
const long long MOD=998244353;
int c,t;
long long n,m,f[10001];
struct CANDY{
	long long p,id;
}a[5001];
bool cmp(CANDY x,CANDY y){
	return x.p==y.p?x.id>y.id:x.p<y.p;
}
long long qp(long long b,long long p){
	long long ans=1;
	while(p){
		if(p&1)ans=(ans*b)%MOD;
		b=(b*b)%MOD;
		p>>=1;
	}
	return ans;
}
long long solve(int i,int j){
	if(2*a[j].p<=a[i].p||a[j].p>=a[i].p)return 0;
	f[0]=1;
	long long cnt=0;
	for(int k=1;k<=n;k++){
		if(k==i||k==j)continue; 
		if(2*a[k].p<=a[i].p&&a[k].p+a[j].p<a[i].p){
			cnt++;
			continue;
		}
		for(int r=m-2;r>=0;r--){
			if(a[k].p>=2*a[j].p){
				if(r>=2)f[r]=(f[r-1]+f[r-2])%MOD;
				if(r==1)f[r]=f[r-1];
				if(r==0)f[r]=0;
			}
			if(a[k].p<2*a[j].p&&cmp(a[i],a[k])){
				if(r>=1)f[r]=f[r-1];
				if(r==0)f[r]=0;
			}
			if(cmp(a[k],a[i])&&cmp(a[j],a[k])){
				if(r>=1)f[r]=(f[r-1]+f[r])%MOD;
			}
		}
	}
	return (f[m-2]*qp(2,cnt))%MOD;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].p);
			a[i].id=i;
		}
		sort(a+1,a+n+1,cmp);
		long long ans=qp(2,n);
		for(int i=2;i<=n;i++){
			for(int j=1;j<i;j++){
				memset(f,0,sizeof(f));
				ans=(ans-solve(i,j)+MOD)%MOD;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}

