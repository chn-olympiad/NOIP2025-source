#include<bits/stdc++.h>
using namespace std;
const long long MOD=998244353;
struct e{
	double z;
	long long id,yz,x;
}cc[5005];
bool cmp(e a,e b){
	if(a.z!=b.z)return a.z>b.z;
	else if(a.yz!=b.yz)return a.yz>b.yz;
	return a.id<b.id; 
}
inline long long rd(){
	long long f=1,res=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		res=res*10+(long long)(ch)-'0';
		ch=getchar();
	}
	return res*f;
}
long long ksm(long long a,long long b,long long mod){
	long long ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
long long c,t,n,m,mm,a[5005],ans=0,s1,s2,js,xl[5005];
long long dp[50005];

bool ck(long long q[]){
	mm=m;
	for(int i=1;i<=mm;i++){
		dp[i]=0;
	}
	s1=0;s2=0;
	for(int i=1;i<=n;i++){
		for(int j=mm;j>=xl[i];j--){
			dp[j]=max(dp[j],dp[j-xl[i]]+a[i]);
		}	
	}
	s1=dp[mm];
	for(int i=1;i<=n;i++){
		cc[i].z=a[i]*1.0/xl[i];
		cc[i].id=i;
		cc[i].yz=a[i];
		cc[i].x=xl[i];
	}
	sort(cc+1,cc+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(mm>=cc[i].x){
			s2+=cc[i].yz;
			mm-=cc[i].x;
		}
	}
	//cout<<s1<<'*'<<s2<<endl;
	if(s1==s2)return 1;
	return 0;
}
void dfs(long long dep){
	if(dep>n){
		if(ck(xl)){
			ans++;
			if(ans>=MOD)ans-=MOD;
		}
		return ;
	}
	else {
		xl[dep]=1;
		dfs(dep+1);
		xl[dep]=2;
		dfs(dep+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=rd();
	t=rd();
	if(c==16){
		while(t--){
			n=rd();m=rd();
			for(int i=1;i<=n;i++){
				a[i]=rd();
			}
			ans=ksm(2,n,MOD);
			printf("%lld\n",ans);
		}
	}
	else if(c==17){
		while(t--){
			n=rd();m=rd();
			for(int i=1;i<=n;i++){
				a[i]=rd();
			}
			sort(a+1,a+n+1);
			ans=ksm(2,n,MOD);
			if(a[1]*2>a[2]&&a[1]!=a[2])ans--;
			printf("%lld\n",ans);
		}
	}
	else {
		while(t--){
			n=rd();m=rd();
			for(int i=1;i<=n;i++){
				a[i]=rd();
			}
			sort(a+1,a+n+1);
			ans=0;
			dfs(1);
			printf("%lld\n",ans);
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
