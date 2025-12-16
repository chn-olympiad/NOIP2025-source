#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fr first
#define sd second
using namespace std;
namespace l_mid_r{
	const int N=1e5+5;
	int n,c,m,ans,q[N];
	pii a[N];
	inline int rd(){
		int x=0,f=1;char ch=getchar();
		while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
		while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
		return x*f;
	}
	int main(){//一个偶数加若干奇数
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
		n=rd(),c=m=rd();
		for(int i=1;i<=n;i++) a[i].fr=rd(),a[i].sd=rd();
		sort(a+1,a+n+1,[&](const pii &u,const pii &v){return u.fr+u.sd<v.fr+v.sd;});
		int u=a[1].fr+a[1].sd;
		sort(a+1,a+n+1,[&](const pii &u,const pii &v){return u.fr<v.fr;});
		for(int i=1;i<=n;i++) q[i]=q[i-1]+a[i].fr;
		for(int i=0;i<=n;i++){
			if(m<q[i]) continue;
			ans=max(ans,(m-q[i])/u*2+i);
		}
		printf("%lld\n",ans);
		return 0;
	}
}
signed main(){return l_mid_r::main();}
