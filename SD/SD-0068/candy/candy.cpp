#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
char *p1,*p2,buf[1000010];
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1000000,stdin),p1==p2)?EOF:*p1++) 
int read(){
	int x=0;
	char c=gc();
	while(c<48)c=gc();
	while(47<c)x=(x<<3)+(x<<1)+(c&15),c=gc();
	return x;
}
int a[100010],b[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,mn=2000000000;
	ll m,ans;
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		a[i]=read();
		b[i]=read();
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	ans=m/mn<<1;
	for(int i=1;i<=n&&a[i]<=m;++i){
		m-=a[i];
		ans=max(ans,i+(m/mn<<1));
	}
	printf("%lld",ans);
	return 0;
}
