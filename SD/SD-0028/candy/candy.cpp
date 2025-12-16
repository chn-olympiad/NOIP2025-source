#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
#define pli pair<ll,int>
#define pil pair<int,ll>
#define ull unsigned long long
#define Ckmax(x,y) x=max((x),(y))
#define Ckmin(x,y) x=min((x),(y))
using namespace std;
const int N=1e5+5;
const int IINF=0x3f3f3f3f;
const ll LINF=0x3f3f3f3f3f3f3f3fll;

inline void FileIO(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}

template<typename Type>
inline void read(Type &res){
	Type x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	res=x*f;
}

int n;
ll m;
ll a[N],b[N],sum[N];

signed main(){
	FileIO();
	read(n),read(m);
	ll mn=LINF;
	for(int i=1;i<=n;i++){
		read(a[i]),read(b[i]);
		Ckmin(mn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
		sum[i]=sum[i-1]+a[i];
	ll ans=0;
	for(int i=0;i<=n;i++){
		if(sum[i]>m) break;
		Ckmax(ans,i+(m-sum[i])/mn*2);
	}
	printf("%lld\n",ans);
	return 0;
}


/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1


*/ 



