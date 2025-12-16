#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll mod=(1ll<<64);
const ll INF=0x3f3f3f3f3f3f3f3f;
const int N=5e4+5;
int n;
int a[N];ll sum[N];
ll f[3000][3000];
struct node{
	int l,r;
}q[N];
void write(ull o){
	if(o<10){
		putchar(o+'0');
		return ;
	}
	write(o/10);
	putchar(o%10+'0');
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	cout<<mod<<endl;
	scanf("%d",&n);
//	write(n);
//	UP=ksm(2,64);
	for(int i=1;i<=n;++i){
		scanf("%d",&a[i]);
		sum[i]=a[i]+sum[i-1];
	}
	int Q;
	int mi=n,mx=0;
	scanf("%d",&Q);
	for(int i=1;i<=Q;i++){
		int l,r;
		scanf("%d%d",&l,&r);
		q[i]={l,r};
		mi=min(mi,l);
		mx=max(mx,r);
	}
	for(int p=1;p<=n;++p){
		ll ai=-INF;
		for(int j=mi;j<=mx;++j){
			f[p][j]=-INF;
			for(int bg=max(p-j,1);bg+j-1<=n;++bg){
				if(bg>p||bg+j-1<p) continue;
				f[p][j]=max(f[p][j],sum[bg+j-1]-sum[bg-1]);
			}
		//	cout<<p<<" "<<j<<" "<<f[p][j]<<endl;
		}
	}
	for(int i=1;i<=Q;i++){
		int l,r;
		l=q[i].l,r=q[i].r;
		ll nw=0;
		ull ans=0;
		for(int p=1;p<=n;++p){
			ll ai=-INF;
			for(int j=l;j<=r;++j){
			//	cout<<j<<endl;
				ai=max(ai,f[p][j]);
			}
		//	cout<<ai<<" "<<p*ai<<endl;
	//	cout<<"ii"<<i<<endl;
			ull o=1ll*p*ai;
			ans=ans^((1ll*o));
		}
	//	cout<<endl;
	//	cout<<ans<<endl;
		write(ans);
		putchar('\n');
	}
	return 0;
}
