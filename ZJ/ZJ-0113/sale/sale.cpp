#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5,M=998244353;
int id,t,n,m,a[N],b[N],c[N],sb[N],sc[N],cb,cc,jc[N],inv[N],f[N],ans,sum;
bool cmp(int x,int y){return x>y;}
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%M;
		x=x*x%M;
		y>>=1;
	}
	return res;
}
int calc(){
	int B=1,C=1,res=0,mm=m;
	while(mm>0){
		if(B<=cb&&(mm==1||C>cc||b[B]*2>c[C])){
			mm--;
			res+=b[B++];
		}
		else if(C<=cc&&mm>1&&(B>cb||b[B*2]<=c[C])){
			mm-=2;
			res+=c[C++];
		}
		else break;
	}
	return res;
}
int CALC(){
	for(int i=1;i<=cb;i++)sb[i]=sb[i-1]+b[i];
	for(int i=1;i<=cc;i++)sc[i]=sc[i-1]+c[i];
	int mx=0;
	for(int i=0;i<=cc;i++){
		int j=m-2*i;
		if(j>=cb)j=cb;
		if(j>=0)mx=max(mx,sc[i]+sb[j]);
	}
	return mx;
}
void solve1(){
	ans=0;
	for(int i=0;i<(1<<n);i++){
		cb=cc=0;
		for(int j=1;j<=n;j++){
			if(i&(1<<j-1))c[++cc]=a[j];
			else b[++cb]=a[j];
		}
		if(calc()==CALC())ans++;
	}
	cout<<ans<<"\n";
}
void solve2(){
	cout<<ksm(2,n)<<"\n";
}
void solve3(){
	ans=ksm(2,n);
	if(a[n]*2>a[n-1]&&a[n]!=a[n-1])ans=(ans+M-1)%M;
	cout<<ans<<"\n";
}
void solve4(){
	ans=ksm(2,n),sum=0;
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(a[1]<a[i]*2&&a[1]>a[i]+a[j])sum=(sum+ksm(2,n-j))%M;
		}
	}
	cout<<(ans-sum+M)%M<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>id>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1,cmp);
		if(id>=1&&id<=5)solve1();
		else if(id==16||id==18)solve2();
		else if(m==2*n-2)solve3();
		else if(m==2)solve4();
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
