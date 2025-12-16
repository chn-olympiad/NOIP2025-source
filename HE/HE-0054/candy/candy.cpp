#include<bits/stdc++.h>
using namespace std;
const long long MX=201000,INF=0x3f3f3f3f3f3f3f3f,MO=998244353;
struct node{
	long long x,y;
}a[MX];
priority_queue<long long>qu;
long long mid[MX];
void solve(){
	long long n,m;scanf("%lld%lld",&n,&m);
	long long minn=INF,minx=0;
	for(long long i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y); 
		if((a[i].x+a[i].y)<=minn){
			if((a[i].x+a[i].y)==minn){
				if(a[i].x>a[minx].x){
					minn=(a[i].x+a[i].y);
					minx=i;
				}
			}
			else{
				minn=(a[i].x+a[i].y);
				minx=i;
			}
		}
	}
	for(long long i=1;i<=n;i++)  mid[i]=a[i].x;
	sort(mid+1,mid+1+n);
	for(long long i=1;i<=n;i++)  mid[i]+=mid[i-1];
	long long ans=0,maxn=0;
	for(long long i=0;i<=n;i++){
		ans=0;
		long long x=m-mid[i];ans+=i;maxn=max(maxn,ans);
		if(x<=0)  break;
		ans+=(x/minn)*2;
		maxn=max(maxn,ans);
	}
	printf("%lld",maxn);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	long long T=1;
	while(T--)  solve();
	return 0;
}
