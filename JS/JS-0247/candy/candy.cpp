#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
int n,x,y,i;
int a[N];
long long m,ans,sum,dt,d;

inline int read(){
	int x=0;
	char ch = getchar();
	while(ch<'0' || ch>'9'){
		ch = getchar();
	}
	while(ch>='0' && ch<='9'){
		x = x*10 + ch - '0';
		ch = getchar();
	}
	return x;
}
inline long long lread(){
	long long x=0;
	char ch = getchar();
	while(ch<'0' || ch>'9'){
		ch = getchar();
	}
	while(ch>='0' && ch<='9'){
		x = x*10 + ch - '0';
		ch = getchar();
	}
	return x;
}


int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n=read();m=lread();
	int minn = INT_MAX;
	for(i=1;i<=n;++i){
		x=read();y=read();
		a[i]=x;
		minn=min(minn,x+y);
	}
	sort(a+1,a+n+1);
	
	for(i=2;i<=n;++i){
		if(sum+a[i-1]<=m && a[i]+a[i-1]<=minn){
			sum+=a[i-1];++ans;
		}
		else break;
	}
	dt=m-sum;
	d=dt/minn;
	if(dt - d*minn >= a[i-1])ans+=1;
	ans+=d*2;
	cout<<ans<<'\n';
	
	return 0;	
}
