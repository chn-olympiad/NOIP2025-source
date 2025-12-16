#include<bits/stdc++.h>

using namespace std;
template<class T>void read(T &x){
	x=0;
	char c;
	int flag=0;
	while(!isdigit(c=getchar()))if(c=='-')flag=1;
	x=c-'0';
	while(isdigit(c=getchar()))x=x*10+c-'0';
	if(flag)x=-x;
	return;
}
const int N=1e5+5;
long long a[N],b[N];
long long n,m;
long long d[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);read(m);
	long long minn=0;
	a[0]=b[0]=1e9;
	for(int i=1;i<=n;i++){
		read(a[i]);read(b[i]);
		d[i]=a[i];
		if((a[i]+b[i]<a[minn]+b[minn])||(((a[i]+b[i])==(a[minn]+b[minn]))&&b[minn]<b[i])){
			minn=i;
		}
	}
	long long ans=0;
	long long w=m;
	sort(d+1,d+1+n);
	long long sum=0;
	ans=max(sum+m/(b[minn]+a[minn])*2+(m%(a[minn]+b[minn])>=a[minn]),ans);
	int flag=1;
	for(int i=1;i<=n;i++){
		if(d[i]==flag)flag=0;
		if(d[i]<=max(b[minn],a[minn])){
			m-=d[i];
			sum++;
		}else{
			ans=max(sum+m/(b[minn]+a[minn])*2+(m%(a[minn]+b[minn])>=b[minn]),ans);
			break;
		}
		if(m<0){
			ans--;
			break;
		}
		if(flag)ans=max(sum+m/(b[minn]+a[minn])*2+(m%(a[minn]+b[minn])>=a[minn]),ans);
		else ans=max(sum+m/(b[minn]+a[minn])*2+(m%(a[minn]+b[minn])>=b[minn]),ans);
	}
	printf("%lld",ans);
	return 0;
}