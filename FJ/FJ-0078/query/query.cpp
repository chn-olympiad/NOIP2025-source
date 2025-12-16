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
void write(unsigned long long w){
	if(w>9)write(w/10);
	putchar('0'+w%10);
}
const long long N=5e4+5,M=-1e18;
int n,q,l2[N];
long long a[N],p[N],st[N][20];
unsigned long long ans;
void add(int l,int r,long long w){
	int d=l2[r-l+1];
	st[l][d]=max(st[l][d],w),st[r-(1<<d)+1][d]=max(st[r-(1<<d)+1][d],w);
}

void answer(){
	for(int i=l2[n];i>=0;i--){
		int e=n-(1<<i)+1;
		for(int k=1;k<=e;k++){
			st[k][i]=M;
		}
	}
	int L,R,l,r;
	while(q--){
		l=read(),r=read();
	//	cout<<l<<' '<<r<<endl;
	//	cout<<1314<<endl;
		ans=0;
	//	l=1,r=1;
		for(int i=1;i<=n;i++){
		    for(int k=i+l-1;k<=n&&k<=i+r-1;k++){
		   	    add(i,k,p[k]-p[i-1]);
//		   	    cout<<i<<' '<<k<<endl;
//		   	    cout<<p[k]-p[i-1]<<endl;
		    } 
		}
    //	cout<<12342<<endl;
		for(int i=l2[n];i>=1;i--){
			int e=n-(1<<i)+1;
			for(int k=1;k<=e;k++){
				st[k][i-1]=max(st[k][i-1],st[k][i]);
				st[k+(1<<(i-1))][i-1]=max(st[k+(1<<(i-1))][i-1],st[k][i]);
				st[k][i]=M;
			}
		}
	//	cout<<2345<<endl;
		for(int i=1;i<=n;i++){
			ans^=(unsigned long long)st[i][0]*i;
		//	cout<<st[i][0]<<' ';
			st[i][0]=M;
		}
		write(ans),putchar('\n');
	}
}
int main(){
//	cout<<512*3ll*10000<<endl;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=2;i<N;i++){
		l2[i]=l2[i>>1]+1;
	}
	for(int i=1;i<=n;i++){
		a[i]=read(),p[i]=p[i-1]+a[i];
	}
	q=read();
//	if(1ll*n*n*q<=1e8){
		answer();
//	}
	return 0;
} 
