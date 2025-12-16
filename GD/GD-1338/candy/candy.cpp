#include<algorithm>
#include<iostream>
#include<cstdio>//WA
using namespace std;
int n;
long long m;
long long x[100005],y[100005],sum[100005];
int minn;
bool f[100005];
bool cmp(int a,int b){
	return x[a]<x[b];
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&x[i],&y[i]);
		sum[i]=i;
	}
	minn=1;
	for(int i=2;i<=n;i++){
		if(x[i]+y[i]<x[minn]+y[minn])minn=i;
	}
	long long ans=0;
	for(int i=1;i<=n;i++){
		if(x[i]*2<=x[minn]+y[minn]){
			if(m>=x[i]){
				f[i]=true;
				m=m-x[i];
				ans++;
			}
		}
	}
	ans=ans+m/(x[minn]+y[minn])*2;
	m=m%(x[minn]+y[minn]);
	for(int i=1;i<=n;i++){
		if(f[i])sum[i]=y[i];
		else sum[i]=x[i];
	}
	sort(sum+1,sum+1+n);
	for(int i=1;i<=n;i++){
		if(m>=sum[i]){
			ans++;
			m=m-sum[i];
		}
	}
	printf("%lld",ans);
	return 0;
}
/*
2 5
2 100
4 1
ans=2;
out=1;
*/
