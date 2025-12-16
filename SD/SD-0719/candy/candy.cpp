#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
using namespace std;
int n;
long long m;
long long imin1,imin2;
long long sum=0;
long long a[100010];
long long read(){
	char c=getchar();
	long long num=0ll,f=1ll;
	if(c=='-'){
		f=-1ll;
	}else{
		num=(long long)(c-'0');
	}
	c=getchar();
	while(c>='0'&&c<='9'){
		num*=10ll;
		num+=(long long)(c-'0');
		c=getchar();
	}
	return num*f;
}
void write(long long n){
	if(n<10){
		putchar(n+'0');
		return;
	}
	write(n/10);
	putchar(n%10+'0');
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	n=read();
	m=read();
	imin2=(1ll<<62);
	for(int i=1;i<=n;i++){
		long long x,y;
		x=read();
		y=read();
		imin2=min(imin2,x+y);
		a[i]=x;
	}
	sort(a+1,a+n+1);
//	for(int i=1;i<=n;i++){
//		cout<<a[i]<<" ";
//	}
//	cout<<endl;
	int i=1;
	while(1){
		if(a[i]+a[i+1]>imin2||i+1>n){
			break;
		}
		sum+=2;
		m-=a[i]+a[i+1];
		i+=2;
	}
	sum+=m/imin2*2;
	m%=imin2;
	while(1){
		if(m<a[i]||i>n){
			break;
		}
		sum++;
		m-=a[i];
		i++;
	}
	write(sum);
	return 0;
} 
