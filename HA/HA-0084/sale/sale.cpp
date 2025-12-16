#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e2+10;
const int INF=1e18;
const int MOD=998244353;
int n,m,ans,f[N];
struct node{int a,w,id;}p[N],q[N];
bool cmp(node x,node y){
	if(x.a*y.w==y.a*x.w&&x.a==y.a) return x.id<y.id;
	if(x.a*y.w==y.a*x.w) return x.a>y.a;
	return x.a*y.w>y.a*x.w;
}
void dfs(int x){
	if(x==n+1){
		int sum1=0,mm=m;
		for(int j=0;j<=m;j++)
			f[j]=0;
		for(int i=1;i<=n;i++) q[i]=p[i];
		sort(q+1,q+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(mm>=q[i].w){
				mm-=q[i].w;
				sum1+=q[i].a;
			}
		}
		for(int i=1;i<=n;i++)
			for(int j=m;j>=p[i].w;j--)
				f[j]=max(f[j],f[j-p[i].w]+p[i].a); 
		if(sum1==f[m]) ans++; 
		return;
	}
	p[x].w=1;
	dfs(x+1);
	p[x].w=2;
	dfs(x+1);
}
int qpow(int a,int x){
	int res=1;
	while(x){
		if(x&1) (res*=a)%=MOD;
		(a*=a)%=MOD;
		x>>=1;
	}
	return res;
}
bool cmp2(node x,node y){return x.a<y.a;}
void solve(int c){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>p[i].a;
		p[i].id=i;
	}
	if(1<=c&&c<=5){
		dfs(1);
		cout<<ans<<endl;
		return;
	} 
	if((7<=c&&c<=9)||(14<=c&&c<=15)){
		int sum=1;
		sort(p+1,p+1+n,cmp2);
		for(int i=2;i<=n;i++)
			if(p[i].a+p[i-1].a<p[n].a) sum++;
		ans+=qpow(2,sum);
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				int sum=0;
				for(int k=n;k>=1;k--){
					if(p[k].a>=p[i].a+p[j].a) sum++;
					else break;
				}
				(ans+=qpow(2,n-2-sum))%=MOD;
			}
		}
		cout<<ans<<endl;
		return;
	}
	if(c==18){
		ans=qpow(2,n);
		cout<<ans<<endl;
		return;
	}
	
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) solve(c);
	return 0;
}
