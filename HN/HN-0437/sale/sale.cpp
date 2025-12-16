#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10;
long long read(){
	long long k=0,f=1;char c='0'-1;
	while(c<'0'||c>'9'){
		if(c=='-')f*=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
int T,c;
int n,m,a[N];
void solve(){
	return ;
}
int main(){
	//冷静下来  我相信你
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();T=read();
	while(T--){
		solve();
	}
	return 0;
}
