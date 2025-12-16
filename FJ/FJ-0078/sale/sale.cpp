#include<bits/stdc++.h>
using namespace std;

long long read(){
	long long x=0;
	bool flag=0;
	char f=getchar();
	while(f>'9'||f<'0'){
		if(f=='-')flag=1;
		f=getchar();
	}
	while(f<='9'&&f>='0'){
		x=x*10+f-'0';
		f=getchar();
	}
	if(flag)x=-x;
	return x;
}
const long long N=5e3+5,M=998244353;
long long n,m,a[N],f[N],v[N],l2[N],ans;
long long fapow(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1)ans=ans*a%M;
		a=a*a%M,b>>=1;
	}
	return ans;
}
void yu(){
	f[0]=f[1]=v[0]=v[1]=l2[0]=1;
	l2[1]=2;
	for(int i=2;i<N;i++){
		f[i]=f[i-1]*i%M;
		v[i]=fapow(f[i],M-2);
		l2[i]=l2[i-1]*2%M;
	}
}
long long C(long long a,long long b){
	if(a<0||b<0||a<b)return 0;
	return f[a]*v[b]%M*v[a-b]%M;
}

void answer1(){
	sort(a+1,a+n+1);
	ans=l2[n];
	long long s=0;
	for(int i=n-1;i>=1;i--){
		if(a[i]>a[n]/2)s++;
		for(int k=i-1;k>=1;k--){
			if(a[i]+a[k]<a[n]&&a[i]>(a[n]/2)){
				s=(s+l2[k-1])%M;
			}
		}
	}
	ans=(ans-s%M+M)%M;
	printf("%lld\n",ans);
}
void answer(){
	ans=l2[n];
	sort(a+1,a+n+1);
	long long s=0;
	a[n+1]=-1;
	for(int i=((n&1)?2:1);i<=n;i++){
		int shu=0,r=n,l=(i-1+(n-i)/2);
		for(int k=n;k>=1;k--){
			shu++;
		    if(a[k]==a[k-1]){
		    	continue;
			}
			if(n-r<l){
				shu=0;
			    r=k-1;
			    continue;
			}
			for(int j=1ll;j<=min(i,shu);j++){
				s=(s+C(n-r,i-j)*C(shu,j)%M)%M;
			}
			shu=0;r=k-1;
		}
	}
	ans=(ans-s+M)%M;
	printf("%lld\n",ans);
}
struct node{
	long long v,w;
	double z;
	bool operator<(const node&x) const{
		if(z==x.z)return v>x.v;
	    return z>x.z;
	}
}e[15];
void answer2(){
	int s=1<<n;
	ans=l2[n];
	for(int i=0;i<s;i++){
		for(int k=0;k<n;k++){
			if(i&l2[k]){
				e[k].v=a[k+1],e[k].w=2;
			}else{
				e[k].v=a[k+1],e[k].w=1;
			}
			e[k].z=e[k].v*1.0/e[k].w;
		}
		sort(e,e+n);
		long long o=0,se=0,ma=0,shu=0,z=0;
		int k=0;
		for(;k<n;k++){
			if(z+e[k].w<=m){
				z+=e[k].w;
				if(e[k].w==1){
					shu++;
					se=o;
					o=e[k].v;
				}
			}else if(e[k].w==2){
				ma=max(e[k].v,ma);
			}
		}
	//	cout<<ma<<' '<<o<<' '<<se<<endl;
		if(ma>o+se&&(z<m&&shu||shu>=2)){
			ans--;
		}else if(z<m&&shu&&ma>o){
			ans--;
		}
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	yu();
	int c=read(),t=read();
	while(t--){
		ans=0;
	    n=read(),m=read();
	    for(int i=1;i<=n;i++)a[i]=read();
		if((c>=7&&c<=9)||(c==14||c==15)){
			answer1();
			continue;
		}else if((c>=10&&c<=12)||(c==19||c==20)){
			answer();
		}else if(c==18){
			printf("%lld\n",l2[n]);
		}else if(c<=5){
			answer2();
		}
	}
	return 0;
} 
