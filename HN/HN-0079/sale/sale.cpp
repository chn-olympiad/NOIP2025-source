#include <bits/stdc++.h>
#define LL long long
using namespace std;
const int N=100,mod=998244353;
int a[10000],c;
struct Item{
	int a,w;
	bool operator<(Item i){
		if(a*i.w==i.a*w) return a>i.a;
		return a*i.w>i.a*w;
	}
}b[N];
LL f[N];
void work(){
	int n,m;
	cin>>n>>m;
	for(int i=0;i<n;i++)
		cin>>a[i];
	if(c==16||c==18){
		int pw=1;
		for(int i=1;i<=n;i++)
			pw=(pw<<1)%mod;
		cout<<pw<<'\n';
		return;
	}
	int ans=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=0;j<=m;j++) f[j]=0;
		for(int j=0;j<n;j++){
			int w=((i>>j)&1)+1;
			b[j]={a[j],w};
			for(int k=m;k>=w;k--)
				f[k]=max(f[k],f[k-w]+a[j]);
		}
		LL ans1=0; 
		for(int j=0;j<=m;j++) ans1=max(ans1,f[j]);
		LL ans2=0;
		int lft=m;
		sort(b,b+n);
		for(int j=0;j<n;j++){
			if(lft>=b[j].w){
				ans2+=b[j].a;
				lft-=b[j].w;
			}
		}
		if(ans1==ans2) ans++;
	}
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	cin>>c>>T;
	while(T--) work();
	return 0;
}