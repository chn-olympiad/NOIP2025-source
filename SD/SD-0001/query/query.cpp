#include<bits/stdc++.h>
#define N 50005
#define ll unsigned long long
using namespace std;
template<typename T> void read(T &x){
	x=0;int f=0;char c=getchar();
	for(;c<'0'||c>'9';c=getchar()) f=(c=='-');
	for(;c>='0'&&c<='9';c=getchar()) x=x*10+c-'0';
	if(f) x=-x;
}
int n,q,L,R;
int a[N];
ll sum[N];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++) {
		read(a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	read(q);
	while(q--){
		read(L),read(R);
		
		
	}
	return 0;
}


