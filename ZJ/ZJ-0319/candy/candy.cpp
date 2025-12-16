#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e3+100,M=1e4+100;
int n,m;
int f[M];
int x[N],y[N];
int cnt;
struct candy{
	int v,w;
	bool var;
}com[N<<1];
void solve1(){
	for(int i=1;i<=n;++i){
		++cnt;
		com[cnt].v=x[i];
		com[cnt].w=1;
		com[cnt].var=0;
		++cnt;
		com[cnt].v=x[i]+y[i];
		com[cnt].w=2;
		com[cnt].var=1;
	}
	for(int i=1;i<=cnt;++i){
		if(com[i].var==0){
			for(int j=m;j>=com[i].v;--j){
				f[j]=max(f[j],f[j-com[i].v]+com[i].w);
			}
		}else{
			for(int j=com[i].v;j<=m;++j){
				f[j]=max(f[j],f[j-com[i].v]+com[i].w);
			}
		}
	}
	cout<<f[m];
	return;
}
int tog[N];
ll ans;
void solve2(){//x[i]>=y[i]
	ans=0;
	for(int i=1;i<=n;++i) tog[i]=x[i]+y[i];
	sort(tog+1,tog+1+n,less<int>());
	ans+=(m/tog[1])*2;m%=tog[1];
	sort(x+1,x+1+n,less<int>());
	for(int i=1;i<=n;++i){
		if(m>=x[i]){
			m-=x[i];
			++ans;
		}else{
			break;
		}
	}
	cout<<ans;
	return;
}
bool flagA=1,flagB=1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]) flagA=0;
		if(x[i]<y[i]) flagB=0;
	}
	if(n<=1000){
		solve1();
	}else{
		solve2();
	}
	return 0;
}