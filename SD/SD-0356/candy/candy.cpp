#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+3,INF=0x3f3f3f3f;
const long long INFll=0x3f3f3f3f3f3f3f3f;
inline long long read(){
	long long x=0ll,f=0ll;
	char ch=getchar();
	while(ch<'0'||ch>'9'){f|=(ch=='-');ch=getchar();}
	while('0'<=ch&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return f?-x:x;
}
long long n,m,a[MAXN],pir=INFll,ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		long long b=read();
		pir=min(pir,a[i]+b);
	}
	ans=2*(m/pir);
	m=m%pir;
	sort(a+1,a+n+1);
	int cur;
	for(int i=1;i<=n;i++){
		if(a[i]<=m){
			ans++;
			m-=a[i];
		}
		else{
			cur=i;
			break;
		}
	}
	for(int i=cur;i<=n;){
		m+=pir;
		long long int tem=0;
		while(i<=n&&a[i]<=m){
			m-=a[i];
			tem++;
			i++;
		}
		if(tem>=2ll){
			ans=ans+tem-2ll;
		}
		else break;
	}
	printf("%lld",ans);
	return 0;
}

