#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5;
int n;
ll a[N],sum[N],f[35][N];
void init(){
	memset(f,0xcf,sizeof(f));
	for(int i=1;i<=32;i++)
		for(int j=1;j+i-1<=n;j++)
			for(int k=j;k<=j+i-1;k++)
				f[i][k]=max(f[i][k],sum[j+i-1]-sum[j-1]);
}
void fun(int l,int r){
	ull ans=0;
	for(int i=1;i<=n;i++){
		ll maxn=-1e18;
		for(int j=l;j<=r;j++)
			maxn=max(maxn,f[j][i]);
		ans^=1ull*i*maxn;
	}
	printf("%llu\n",ans);
}
void work(){
	int l,r;
	scanf("%d%d",&l,&r);
	if(r<=32){
		fun(l,r);
		return;
	}
	ll ans=-1e18,ml=1,mr=0;
	for(int i=l;i<=r;i++)
		if(ans<=sum[i]) ans=sum[i],mr=i;
	ull cnt=ans;
	for(int i=2;i<=n;i++){
		ll maxn=-1e18;
		if(i>mr&&l==r){
			ans=-1e18;
			for(int j=i-l+1;j<=i;j++)
				if(j+l-1<=n&&sum[j+l-1]-sum[j-1]>ans) ans=sum[j+l-1]-sum[j-1],ml=j,mr=j+l-1;
		}
		if(i>mr&&l!=r){
			ans=-1e18;
			for(int j=max(1,i-r+1);j<=i;j++)
				for(int k=max(j+l-1,i);k<=min(j+r-1,n);k++)
					if(sum[k]-sum[j-1]>=ans) ans=sum[k]-sum[j-1],ml=j,mr=k;
		}
		for(int j=i+l-1;j<=min(n,i+r-1);j++){
			if(maxn<=sum[j]-sum[i-1]) maxn=sum[j]-sum[i-1];
			if(ans<=sum[j]-sum[i-1]) ans=sum[j]-sum[i-1],ml=i,mr=j;
		}
		cnt^=1ull*i*max(maxn,ans);
	}
	cout<<cnt<<endl;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	init();
	int Q; scanf("%d",&Q);
	while(Q--) work();
	return 0;
}
