#include<bits/stdc++.h>
#define mk make_pair
using namespace std;

typedef long long ll;
typedef ll Rd;
typedef pair<ll,int> pii;

inline Rd read(){Rd xxx=0,yyy=1;char ch=getchar();
while(ch<'0'||ch>'9'){if(ch=='-')yyy*=-1;ch=getchar();}
while(ch>='0'&&ch<='9'){xxx=(xxx<<1)+(xxx<<3)+(ch^48);ch=getchar();}
return xxx*yyy;
}

const int maxn=1e5+5;

int n;
ll m;
ll a[maxn],b[maxn],c[maxn];
ll ans;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll x=read(),y=read();
		a[i]=x,b[i]=x+y;
	}
	sort(b+1,b+n+1);
	sort(a+1,a+n+1);
	ll h=b[1];
	ll sum=0;
	ans=max(ans,(m/h)*2);
	for(int i=1;i<=n;i++){
		sum+=a[i];
		if(sum>m)break;
		ans=max(ans,1ll*i+(m-sum)/h*2);
	}
	cout<<ans;
	return 0;
}
