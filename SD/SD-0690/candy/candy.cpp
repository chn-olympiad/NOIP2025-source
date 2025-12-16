#include<bits/stdc++.h>
using namespace std;

namespace smilemask{
	#define rd read()
	
	typedef long long ll;

	inline ll read(){
		ll num=0,sign=1;char ch=getchar();
		while(!isdigit(ch)){
			if(ch=='-'){
				sign=-1;
			}
			ch=getchar();
		}
		while(isdigit(ch)){
			num=(num<<1)+(num<<3)+ch-'0';
			ch=getchar();
		}
		return num*sign;
	}
	
	const int N=1e5+10;
	
	int n,a[N],b[N],c[N];
	ll m,ans;

	void Main(){
		n=rd,m=rd;
		for(int i=1;i<=n;i++){
			a[i]=rd,b[i]=rd;
			c[i]=a[i]+b[i];
		}
		sort(c+1,c+n+1);
		sort(a+1,a+n+1);
		ll now=0;
		for(int i=0;i<=n;i++){
			now+=a[i];
			ll res=i+(m-now)/c[1]*2ll;
			ans=max(ans,res);
		}
		cout<<ans<<endl;
	}

}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	smilemask::Main();
	return 0;
}
/*
noip2025 rp++
*/

