#include<bits/stdc++.h>
using namespace std;
//!noip@Nov29,2025:dream
int n;
long long m;
struct candy{
	long long x;
	long long y;
	long long z;
}a[100001];
long long s[100001];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].z=a[i].x+a[i].y;
	}
	for(int i=1;i<=n;++i){
		for(int j=a[i].z;j<=m;++j){
			s[j]=max(s[j],s[j-a[i].z]+2);
		}
		for(int j=m;j>=a[i].x;--j){
			s[j]=max(s[j],s[j-a[i].x]+1);
		}
	}
	printf("%lld",s[m]);
	return 0;
}
