#include<bits/stdc++.h>
using namespace std;
long long n,m,a[1000010],b[1000010],c[1000010];
long long ans=0;
bool k=true;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		c[i]=a[i]+b[i];
		if(a[i]!=b[i])
			k=false;
	}
	if(k){
		sort(a+1,a+n+1);
		ans=m/a[1];
		printf("%lld",ans);
		return 0;
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n-i;j++){
			if(c[j]>c[j+1]){
				swap(c[j],c[j+1]);
				swap(a[j],a[j+1]);
				swap(b[j],b[j+1]);
			}
		}
	}
	ans+=m/c[1]*2;
	m%=c[1];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n-i;j++){
			if(a[j]>a[j+1]){
				swap(a[j],a[j+1]);
				swap(b[j],b[j+1]);
			}
		}
	}
	for(int i=1;i<=n;i++){
		if(m>=a[1])
			ans++,m-=a[1],swap(a[1],b[1]);
		else{
			break;
		}
	}
	printf("%lld",ans);
    return 0;
}
