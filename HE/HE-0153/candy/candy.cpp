#include<bits/stdc++.h>
using namespace std;
long long m,ans,l[100004];
int n;
struct node{
	long long x;
	long long y;
}a[100004];
bool cmp(node t,node p){
	return t.x+t.y<p.x+p.y;
}
bool cmp1(node t,node p){
	return t.x<p.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		l[i]=a[i].x;
	}
	sort(a+1,a+n+1,cmp);
	sort(l+1,l+n+1);
	long long s=0;
	ans=m/(a[1].x+a[1].y);
	long long k=0;
	int pos=0;
	for(int i=1;i<=n;i++){
		s+=l[i]; 
		if(m<s){
			break;
		}
		if(ans<(m-s)/(a[1].x+a[1].y)*1ll*2+i){
			k=(m-s)%(a[1].x+a[1].y);
			pos=i;
		}
		ans=max(ans,(m-s)/(a[1].x+a[1].y)*1ll*2+i);
	}
	if(pos>=1&&a[1].y<=k){
		ans++;
	}
	printf("%lld",ans);
	return 0;
} 
