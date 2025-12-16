#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long n,m,x[N],y[N];
int cnt;
struct node{
	long long tv,val,ty;
}a[N*2];
bool cmp(node A,node B){
	return A.val<B.val;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		a[++cnt]=node{x[i],2*x[i],1};
		a[++cnt]=node{x[i]+y[i],x[i]+y[i],2};
	}
	sort(a+1,a+1+cnt,cmp);
	long long ans=0;
	for(int i = 1;i<=cnt;i++){
		if(a[i].ty==2){
			if(m<a[i].val) continue;
			ans+=(m/a[i].val)*2;
			m=m%a[i].val;
		}
		else{
			if(m>=a[i].tv){
				ans++;
				m-=a[i].tv;
			}
		}
	}
	printf("%lld",ans);
	return 0;
}
