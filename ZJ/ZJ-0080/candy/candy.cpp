#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define lowbit(x) x&-x
#define pb push_back
inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10^48);
}
inline ll max(ll x,ll y){
	return x>y?x:y;
}
const int N=1e5+5;
ll T=1,n,m,a[N],b[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	T=read();
	while(T--){
		ll ans=0,res=0;
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			ll x=read(),y=read();
			a[i]=x+y;
			b[i]=x;
		}
		sort(a+1,a+1+n);
		sort(b+1,b+1+n);
		ans=(m/a[1])*2;
		res=m%a[1];
		ll num=ans;
		for(int i=1;i<=n;i++){
			while(i<=n&&res>=b[i]){
				res-=b[i];
				num++;
				i++;
			}
			i--;
			ans=max(ans,num);
			num-=2;
			res+=a[1];
		}
		write(ans);
		putchar('\n');
	}
	return 0;
}
