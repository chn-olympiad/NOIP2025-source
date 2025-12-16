#include<bits/stdc++.h> 
#define int long long
using namespace std;
int n,m,ans;
struct O{
	int a,c;
	double b;
}p[200005];
bool cmp(O a,O b){
	if(a.b<b.b) return true;
	if(a.b==b.b&&a.c>b.c) return true;
	return false;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		int a,b;
		scanf("%lld%lld",&a,&b);
		p[i*2-1].a=a;p[i*2-1].b=a;p[i*2].a=a+b;p[i*2].b=(a+b)*1.0/2;p[i*2].c=1;
	}
	sort(p+1,p+n*2+1,cmp);
	for(int i=1;i<=n*2;i++){
		if(m>=p[i].a){
			if(p[i].c){
				ans+=m/p[i].a*2;m%=p[i].a;
			}else{
				ans++;m-=p[i].a;
			}
		}
	}
	printf("%lld",ans);
	return 0;
}
