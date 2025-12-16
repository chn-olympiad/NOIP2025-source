#include<bits/stdc++.h>
using namespace std;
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
			ls=ls*a;
		}
		a=a*a;
		b>>=1;
	}
	return ls;
}
long long n,q,a[50005],l,r;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	srand((unsigned)time(0));
	read(n);
	for(int i=1;i<=n;i++){
		read(a[i]);
	}
	read(q);
	while(q--){
		read(l),read(r);
		write(1ll*rand()*(long long)rand*1ll);
		cout<<"\n";
	}
	return 0;
}
