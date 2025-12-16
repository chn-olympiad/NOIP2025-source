#include<cstdio>
#include<iostream>
#include<algorithm>
using namespace std;
const int N=1e5+10;
long long a[N],b[N],c[N],m;
int n;long long ans=0,maxn=0;
long long minn=2e9+7;int mini; 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		c[i]=a[i]+b[i];
		if(c[i]<minn){
			minn=c[i];
			mini=i;
		}
	}
	for(int i=1;i<=n;i++){
		if((a[i]<<1) <= minn){
			++ans;
			m-=a[i];
			if(a[i]>maxn) maxn=a[i];
		}
	}
	ans=ans+max((long long)(m/minn)*2,(long long)((m+maxn)/minn)*2-1);
	printf("%lld",ans);
	return 0; 
} 
