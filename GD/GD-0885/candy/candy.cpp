#include<bits/stdc++.h>
#define ci const int
#define ll long long
using namespace std;
ci N=1e5+5;
int n,a[N],b[N],mn=2e9,id,c[N],len;
ll m,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%d%d",&a[i],&b[i]);
		if(a[i]+b[i]<=mn)mn=a[i]+b[i],id=i;
	}
	for(int i=1;i<=n;++i)if(i!=id)c[++len]=a[i];
	sort(c+1,c+len+1);
	for(int i=0;i<=len&&m>=0;++i){
		ll tmp=m/(a[id]+b[id])*2;
		ll res=m%(a[id]+b[id]);
		if(res>=a[id])++tmp;
		ans=max(ans,tmp+i);
		m-=c[i+1];
	}
	printf("%lld",ans);
	return 0;
}