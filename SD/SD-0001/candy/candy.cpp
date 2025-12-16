#include<bits/stdc++.h>
#define N 100005
#define ll long long
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
template<typename T> void read(T &x){
	x=0;int f=0;char c=getchar();
	for(;c<'0'||c>'9';c=getchar()) f=(c=='-');
	for(;c>='0'&&c<='9';c=getchar()) x=x*10+c-'0';
	if(f) x=-x;
}
int n;
ll ax[N],ay[N],m;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n),read(m);
	ll mn=INF;
	for(int i=1;i<=n;i++){
		read(ax[i]),read(ay[i]);
		mn=min(mn,ax[i]+ay[i]);
	}
	sort(ax+1,ax+n+1);
	ll ans=0,sum=0;
	for(int i=0;i<=n;i++){
		if(sum>m) break;
		ans=max(ans,i+(m-sum)/mn*2);
		sum+=ax[i+1];
	}
	cout<<ans;
	return 0;
}
