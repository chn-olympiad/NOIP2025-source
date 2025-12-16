#include<bits/stdc++.h>
using namespace std;
long long a[100005],b[100005];
int cmp(long long r,long long t){
	return r<t;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	long long n,m;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		b[i]=b[i]+a[i];
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp);
	long long ans=0,res=0,k=m;
	for(int i=0;i<=n;i++){
		k-=a[i];
		res=i+2*(long long)(k/b[1]);
		ans=max(ans,res);
		res=0;
	}
	printf("%lld\n",ans);
	return 0;
} 
