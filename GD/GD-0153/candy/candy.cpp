#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
template<typename T>
inline void read(T &x){
	x=0;
	char ch=getchar();
	bool f=0;
	while(ch!='-'&&(ch<'0'||ch>'9')) ch=getchar();
	if(ch=='-') f=1,ch=getchar();
	while(ch>='0'&&ch<='9')
		x=(x<<3)+(x<<1)+ch-48,ch=getchar();
	x=(f?-x:x);
	return ;
}
ll a[100005];
ll n,m,k,z,x,s,y,sum=1e18,ans;
int main(){
	//candy
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	for(int i=1;i<=n;i++){
		read(x),read(y);
		a[i]=x;
		sum=min(sum,x+y);
	}
	sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		m-=a[i];
		ans=max(ans,m/sum*2ll+i);
	}
	printf("%lld",ans);
	return 0;
}