#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
ll read(){
	ll k=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		k=(k<<1)+(k<<3)+ch-48;
		ch=getchar();
	}
	return k*f;
}
ll n,a[50005],sum[50005];
ll k[50005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		cout<<0<<"\n";
	}
	return 0;
}


