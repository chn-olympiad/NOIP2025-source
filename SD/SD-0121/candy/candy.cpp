#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
template<typename type>
void read(type &x){
	x=0;bool flag=0;char ch=getchar();
	while(!isdigit(ch)){
		ch=='-'?flag=1:0;ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);ch=getchar();
	}
	flag?x=-x:0;
}
const int N=1e5+5;
const ll inf=0x3f3f3f3f3f3f3f3fll;
int n;
ll m;
ll x[N],y[N];
ll mn=inf;
ll ans,now;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	for(int i=1;i<=n;++i){
		read(x[i]),read(y[i]);
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ans=m/mn*2;
	for(int i=1;i<=n;++i){
		if(x[i]<=m){
			m-=x[i];
			++now;
		}
		ans=max(ans,now+m/mn*2);
	}
	printf("%lld\n",ans);
	return 0;
}
