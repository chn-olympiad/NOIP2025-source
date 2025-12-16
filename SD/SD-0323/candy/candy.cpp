#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=1e18+1;
const int N=1e5+1;
int a[N],b;
int n,m1,k1,k2=1,k3,minn=M,ans=0,m2;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	for(;ch>'9'||ch<'0';ch=getchar()) if(ch=='-') f=-1;
	for(;ch<='9'&&ch>='0';ch=getchar()) x=(x<<3)+(x<<1)+(ch^48);
	return x*f;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	n=read(),m1=read(),m2=m1;
	a[n+1]=M,a[n+2]=M,a[n+3]=M,a[n+4]=M,a[n+5]=M;
	for(int i=1;i<=n;i++){
		a[i]=read();
		b=read();
		if(a[i]+b<minn){
			minn=a[i]+b;
			k1=a[i];
			k3=b;
		}
		else if(a[i]+b==minn&&a[i]<k1){
			minn=a[i]+b;
			k1=a[i];
			k3=b;
		}
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i+=2){
		if(a[i+2]+a[i+3]>=minn||m2<a[i]+a[i+1]){
			k2=i;
			break;
		}
		m2-=a[i]+a[i+1];
		ans+=2;
	}
	if(a[k2]>k1){
		m2+=k1,ans--;
	}
	ans+=m2/minn*2;
	m2%=minn;
	if(m2>=k1+a[k2]+a[k2+1]){
		ans+=3;
	}
	else if(m2>=min(k1+a[k2],a[k2]+a[k2+1])){
		ans+=2;
	}
	else if(m2>=min(k1,a[k2])){
		ans++;
	}
	printf("%lld\n",ans);
	return 0;
}
