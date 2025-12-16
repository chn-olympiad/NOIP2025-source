#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll read(){
	char ch=getchar();ll f=1,ret=0;
	while(!(ch>='0'||ch<='9')){
		ch=getchar();
		if(ch=='-') f=-1;
	}
	while(ch>='0'&&ch<='9'){
		ret=(ret<<3)+(ret<<1)+ch-'0';
		ch=getchar();
	}
	return ret*f;
}
const int N = 1e5+10;
const ll INF = 1e18;
ll a[N],b[N];
void solve(){
	int n=read();ll m=read();
	ll mn=INF;ll ans=0;
	for(int i=1;i<=n;++i){
		a[i]=read(),b[i]=read(); b[i]+=a[i];
		mn=min(mn,b[i]);
	}
	sort(a+1,a+n+1);
	ll sum=0;
	for(int i=0;i<=n;++i){
		sum+=a[i];
		ans=max(ans,i+(m-sum)/mn*2);	
	} 
	cout<<ans<<endl;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T=1;
	while(T--){
		solve();
	}
	return 0;
} 
