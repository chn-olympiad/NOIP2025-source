#include<bits/stdc++.h>
typedef long long ll;
typedef std::pair<int,int> pii;
inline void rd(){}
template<typename T,typename ...U>
inline void rd(T &x,U &...args){
	T f=1;x=0;int ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=x*10+ch-48,ch=getchar();
	x*=f;rd(args...);
}
const ll INF=1e18;
const int N=1e5+5;
int n;
ll m,mn=INF;
ll X[N],Y[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	rd(n,m);
	for(int i=1;i<=n;i++){
		rd(X[i],Y[i]);
		mn=std::min(mn,X[i]+Y[i]);
	}
	std::sort(X+1,X+n+1);
	ll res=m/mn*2;
	for(int i=1;i<=n;i++){
		m-=X[i];
		if(m<0)break;
		res=std::max(res,m/mn*2+i);
	}
	printf("%lld\n",res);
	return 0;
}
