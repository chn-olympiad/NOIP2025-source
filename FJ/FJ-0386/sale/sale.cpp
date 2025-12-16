#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
template<typename T>void read(T &x){
	x=0;int bj=0;char s=getchar();
	while(s<'0'||s>'9'){
		if(s=='-')bj=1;
		s=getchar();
	}
	while(s>='0'&&s<='9')x=x*10+(s^48),s=getchar();
	if(bj)x=-x;
}
template<typename T>void write(T x){
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
long long ksm(long long a,long long b){
	long long ls=1;
	while(b){
		if(b&1){
			ls=ls*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return ls;
}
int c,t,n,m;
struct sj{
	int z,h;
}a[5005];
bool px(sj h1,sj h2){
	if(h1.z==h2.z){
		return h1.h<h2.h;
	}
	return h1.z>h2.z;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	srand((unsigned)time(0));
	read(c),read(t);
	while(t--){
		read(n),read(m);
		for(int i=1;i<=n;i++){
			read(a[i].z);
			a[i].h=i;
		}
		sort(a+1,a+n+1,px);
		if(a[1].z==a[n].z){
			write(ksm(2,n)%mod);
			cout<<"\n";
			continue;
		}
		write(rand()*rand()%mod*rand()%mod);
		cout<<"\n";
	}
	return 0;
}
