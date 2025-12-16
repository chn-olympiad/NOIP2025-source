#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int read(){
	int sum=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		sum=(sum<<1)+(sum<<3)+c-'0';
		c=getchar();
	}
	return sum*f;
}
const int N = 1e5 + 10;
int n,m,min_,a[N],ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		int x,y;
		x=read();y=read();
		if(min_==0)min_=x+y;
		else min_=min(min_,x+y);
		a[i]=x;
	}
	sort(a+1,a+1+n);
	int i=1;
	for(;i<=n;i++){
		if(a[i]<=min_/2&&m>=a[i]){
			m-=a[i];
			ans++;
		}
		else break;
	}
	ans+=m/min_*2;
	m-=m/min_*min_;
	for(;i<=n;i++){
		if(m>=a[i]){
			m-=a[i];
			ans++;
		}
		else break;
	}
	if(a[i-1]+m>=min_)ans++;
	printf("%llu\n",ans);
	return 0;
}
/*
2 10
4 1
3 3
3 15
1 7
2 3
3 1
*/
