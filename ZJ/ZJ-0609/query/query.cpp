#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 1000;
int n,q,l,r;
int a[N],p;
long long yh(long long a,long long b){
	long long num1 = ~a & 1;
	long long num2 = ~b & 1;
	return (num1 & b) | (num2 & a);
}
void slove(long long num){
	long long ans = num;
	for(int i = 2 ; i <= n ; i ++){
		ans = yh(ans,i * num);
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i = 1 ; i <= n ; i ++){
		scanf("%d",&a[i]);
	}
	scanf("%d",&p);
	while(p --){
		scanf("%d %d",&l,&r);
		if(l == r) slove(a[l]);
		else printf("%d\n",1);
	}
	return 0;
}