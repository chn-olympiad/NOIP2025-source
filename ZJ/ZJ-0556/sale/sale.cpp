#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 50005
int n,m,a[N],w[N],f[N];
const int mod=998244353;
struct node{
	int x,w,id;
}q[N],p[N];
bool cmp(node a,node b){
	if(a.x*b.w==b.x*a.w){
		if(a.x==b.x)return a.id<b.id;
		else return a.x>b.x;
	}
	else return a.x*b.w>b.x*a.w;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i],q[i].x=a[i],q[i].id=i;
	for(int i=1;i<=n;i++)p[i]=q[i];
	if(m==n*2-1){
		cout<<(1<<n)<<"\n";
		return ;
	}
	
	int ans=0;
	for(int s=0;s<(1<<n);s++){
		for(int i=1;i<=n;i++)p[i].w=1;
		for(int i=1;i<=n;i++){
			if((s>>i-1)&1)p[i].w=2;
			else p[i].w=1;
		}
		for(int i=1;i<=n;i++)q[i]=p[i];
		sort(q+1,q+n+1,cmp);
		int sum=0,mm=m;
		for(int i=1;i<=n;i++){
			if(mm>=q[i].w)mm-=q[i].w,sum+=q[i].x;
		}
		memset(f,0,sizeof f);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=q[i].w;j--){
				f[j]=max(f[j],f[j-q[i].w]+q[i].x);
			}
		}
		if(f[m]==sum)(ans+=1)%=mod;
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}
