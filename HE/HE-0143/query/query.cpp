#include<iostream>
#define ull unsigned long long
using namespace std;
int n,q;
ull a[50010],sum[50010];
int ql[2000],qr[2000];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	while(1){
	}
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;++i){
		cin>>ql[i]>>qr[i];
	}
	return 0;
}
