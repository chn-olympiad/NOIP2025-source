#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace IO{
	inline ll read(){
		ll res=0;
		bool flg=true;
		char c=getchar();
		while(c<'0'||'9'<c){
			if(c=='-') flg=false;
			c=getchar();
		}
		while('0'<=c&&c<='9'){
			res=(res<<3)+(res<<1)+(c&15);
			c=getchar();
		}return flg?res:-res;
	}
	inline void print(ll num){
		if(num>9) print(num/10);
		putchar('0'+num%10);
		return;
	}
	inline void write(ll num){
		if(num<0) putchar('-'),num=-num;
		print(num);
		putchar('\n');
		return;
	}
}
using namespace IO;
const int kMaxN=1e5+5;
const ll inf=2e18;
int n;
ll a[kMaxN],b[kMaxN];
ll m,mn,ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
//	freopen("cout.out","w",stdout);
	int i,xb=0;
	ll tmp;
	n=read(),m=read();
	mn=inf;
	for(i=1;i<=n;++i){
		a[i]=read(),b[i]=read();
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	for(i=1;i+1<=n;i+=2){
		tmp=a[i]+a[i+1];
		if(tmp<mn&&m>=tmp){
			m-=tmp;
			ans+=2;
		}
		else{
			xb=i;
			break;
		}
	}
	ans+=(m/mn)*2;
	m%=mn;
	if(xb!=0){
		if(m>=a[xb]) ++ans;
		else if(xb>=2){
			if(m+a[xb-1]>=mn) ++ans;
		}
	} 
	write(ans);
	return 0;
}
/*







*/
