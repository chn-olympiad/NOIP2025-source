#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#include<map>
#define int long long
using namespace std;
const int N=1e4;
const int mod=998244353;
int jc[N+5],invjc[N+5];
int a[N+5];
vector<int>A,B;
int n,m;
inline int ksm(int a,int b){
	int res=1;
	for(;b;b>>=1){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
	}
	return res;
}
inline int inv(int x){
	return ksm(x,mod-2);
}
inline void init(){
	jc[0]=1;
	for(int i=1;i<=N;i++)jc[i]=jc[i-1]*i%mod;
	for(int i=0;i<=N;i++)invjc[i]=inv(jc[i]);
}
inline int C(int n,int m){
	if(n<0||m>n||m<0)return 0;
	return jc[n]*invjc[n-m]%mod*invjc[m]%mod;
}
map<pair<int,int>,int>M,MM;
inline int f(int u,int pp){
	int yy=M[make_pair(u,pp)];
	if(yy>0)return yy;
	int res=0;
	for(int p=1;p<=u*2-m;p+=2){
		if(p>=m)break;
		res+=C(u-1,p+pp-1);
		res%=mod;
	}
	return M[make_pair(u,pp)]=res; 
}
inline int f1(int u,int pp){
	int yy=MM[make_pair(u,pp)];
	if(yy>0)return yy;
	int res=0;
	for(int p=2;p<=u*2-m;p+=2){
		if(p>=m)break;
		res+=C(u-1,p+pp-1);
		res%=mod;
	}
	return MM[make_pair(u,pp)]=res; 
}
inline int solve(){
	int ans=0;
	for(int u=m/2+1,l=0;u<=n;u++){
		if(a[u]==a[u-1])l++;
		else l=0;
		for(int g=0;g<=l;g++){
			ans+=C(l,g)*f(u-l,-g)%mod;
			ans%=mod;
		}
	}
	return ans;
}
inline int solve2(){
	int ans=0;
	for(int u=m/2+1,l=0;u<=n;u++){
		if(a[u]==a[u-1])l++;
		else l=0;
		for(int g=0;g<=l;g++){
			ans+=C(l,g)*f1(u-l,-g)%mod;
			ans%=mod;
		}
	}
	return ans;
}
inline int judge(){
	int p=m,u1=0,u2=0;
	int sum=0;
	int len1=A.size(),len2=B.size();
	if(len1*len2==0)return true;
	while(p){
		if(u1==len1&&p>=1)p-=1,sum+=B[u2],u2++;
		if(u2==len2&&p>=2)p-=2,sum+=A[u1],u1++;
		if(u1==len1&&u2==len2)break;
		if(p>=2&&u1<len1&&u2<len2&&A[u1]>=2*B[u2])p-=2,sum+=A[u1],u1++;
		if(p>=1&&u2<len2&&u1<len1&&A[u1]<2*B[u2])p-=1,sum+=B[u2],u2++;
		if(u1==len1&&p>=1&&u2<len2)p-=1,sum+=B[u2],u2++;
		if(u2==len2&&p>=2&&u1<len1)p-=2,sum+=A[u1],u1++;
		if(u1==len1&&u2==len2)break;
		if(u2==len2&&p==1)break;
		if(p==1&&u2<len2)p-=1,sum+=B[u2],u2++;
	}
	int maxa=sum;
	for(int i=1;i<=3;i++){	
		if(u2<=0)break;
		maxa-=B[u2-1],u2--,p++;
		if(p>=2&&u1<len1)p-=2,maxa+=A[u1],u1++;
		if(maxa>sum)return false;
	}
	if(maxa<=sum)return true;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)scanf("%lld",a+i); 
		sort(a+1,a+n+1,greater<int>());
		if(C==10||C==11||C==12||C==19||C==20){
			int ans;
			if(m&1)ans=ksm(2,n)-solve2();
			else ans=ksm(2,n)-solve();
			ans=(ans%mod+mod)%mod;
			cout<<ans<<endl;
		}
		else if(C==18||C==17){
			cout<<ksm(2,n)<<endl; 
		}
		else if(C==16){
			int flag=0;
			if(a[n]*2>a[n-1]&&a[n]!=a[n-1])flag=1;
			cout<<ksm(2,n)-flag<<endl;
		}
		else{
			int ans=0;
			for(int S=0;S<(1<<n);S++){
				A.clear(),B.clear(); 
				int y=S;
				for(int i=1;i<=n;i++){
					if(y&1)A.push_back(a[i]);
					else B.push_back(a[i]);
					y>>=1;
				}
				ans+=judge();
			}
			cout<<ans<<endl;
		}
	}	 
}
/*
T2花了三个多小时，终究失败了，只打了72分的性质，真遗憾。
OI生涯落幕了。一路上有欢笑，有痛苦，如今我已淡然。
无数个两难的抉择，我相信我选对了。 
再见，OI。 
*/ 

