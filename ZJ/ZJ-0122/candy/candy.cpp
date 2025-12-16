#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
struct node{
	int x,y;
}a[N];
int n,m,ans,sum,res,mi=1e10,v[N];
bool cmp(node A,node B){
	return A.x<B.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		mi=min(mi,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x*2<=mi&&sum+a[i].x<=m){
			int k=(m-sum)/mi;
			res=max(res,ans+k*2);
			ans++; sum+=a[i].x;
			v[i]=1;
		}
		else break;
	}
	int k=(m-sum)/mi;
	ans+=k*2; sum+=k*mi;
	for(int i=1;i<=n;i++){
		if(!v[i]&&sum+a[i].x<=m){
			ans++; sum+=a[i].x;
			v[i]=1;
		}
	}
	for(int i=1;i<=n;i++){
		if(v[i]&&sum+a[i].y<=m){
			ans++; sum+=a[i].y;
		}
	}
	printf("%lld",max(res,ans));
	return 0;
}
