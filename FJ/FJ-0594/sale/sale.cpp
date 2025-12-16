#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
const int mod=998244353;
long long c,t,n,m,a[5005],ans;
bool flA;
pair<double,pair<int,int> > p[5005],p_[5005];
long long ksm(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1) res=res*a%mod;
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
bool cmp(pair<double,pair<int,int> > A,pair<double,pair<int,int> > B){
	if(A.fi==B.fi){
		if(A.se.se==B.se.se) return A.se.fi<B.se.fi;
		return A.se.se>B.se.se;
	}
	return A.fi>B.fi;
}
bool check(){
	for(int i=1;i<=n;i++) p_[i]=p[i];
	sort(p_+1,p_+1+n,cmp);
	int m_=m,fl;
	for(int i=1;i<=n;i++){
		if(m_<p_[i].se.se) fl=p_[i].fi;
		else{
			if(fl>p_[i].fi) return 1;
			m_-=p_[i].se.se;
		}
	}
	return 0;
}
void dfs(int deep,bool fl1,bool fl2){
	if(deep==n+1){
		if(fl1||fl2) return ;
		if(check()){
			ans=(ans-1+mod)%mod;
		}
		return ;
	}
	p[deep]={a[deep],{deep,1}};
	dfs(deep+1,fl1,0);
	p[deep]={a[deep]*1.0/2,{deep,2}};
	dfs(deep+1,0,fl2);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);flA=1;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(a[i]!=a[i-1]) flA=0;
		}
		ans=ksm(2,n);
		if(flA||m==2*n-1){
			printf("%lld\n",ans);
			continue;
		}
		if(n<=10){
			dfs(1,1,1);
			printf("%lld\n",ans);
			continue;
		}
		sort(a+1,a+1+n);
		if(m==2*n-2){
			for(int i=1;i<n;i++){
				if(a[i]>a[n]/2) ans--;
			}
			printf("%lld\n",ans);
			continue;
		}
	}
	return 0;
} 
