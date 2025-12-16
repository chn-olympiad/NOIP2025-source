#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=100010;
int n,m,x[N],y[N],cnt=LONG_LONG_MAX,ans;

inline void read(int&s){
	s=0;
	int f=1;
	char c=getchar();
	while(!isdigit(c)){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(isdigit(c)){
		s=(s<<1)+(s<<3)+(c^48);
		c=getchar();
	}
	s*=f;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	read(n),read(m);
	for(int i=1;i<=n;++i){
		read(x[i]),read(y[i]);
		cnt=min(cnt,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	int s=0;
	for(int i=0;i<=n;++i){
		s+=x[i];
		if(m<s)break;
		ans=max(ans,i+(m-s)/cnt*2);
	}
	cout<<ans<<endl;
	return 0;
}