#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int fr(){
	int x=0,w=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-'){w=-1;}c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*w;
} 
const ll N=5e4+9;
const ll mod=998244353;
int c,t,n,m,ans=0,dp[N],ss,kk;
bool vst[N];
struct e{
	int id,q,w;
	double x;
}p[N];
bool flag=1;
ll qp(int a,ll b){
	ll ans=1,base=a;
	while(b){
		if(b&1){
			ans=ans*base%mod;
		}
			b>>=1;
		base=base*base%mod;
	}
	return ans;
}
bool cmp(const e&a,const e&b){
	if(a.x==b.x&&a.q==b.q)return a.id<b.id;
	else if(a.x==b.x) return a.q<b.q;
	else return a.x>b.x;
}
void solve(int cost,int x,int kk){
	if(cost+p[x].w>m){
		//cout<<"!"<<kk<<endl;
		ss=max(ss,kk);
		return;
	}
	cost+=p[x].w;
	kk+=p[x].q;
	for(int i=1;i<=n;i++){
		if(!vst[i]){
			vst[i]=1;
			solve(cost,i,kk);
			vst[i]=0;
		}	
	}
}
void dfs(){
	for(int i=1;i<=n;i++)p[i].x=p[i].q/p[i].w;
	sort(p+1,p+1+n,cmp);
	ll tmp=m,cnt1=0;
	memset(vst,0,sizeof(vst));
	for(int i=1;i<=n;i++){
		if(tmp>=p[i].w){
			tmp-=p[i].w;
			cnt1+=p[i].q;
		}
	}
	for(int i=1;i<=n;i++){
		memset(vst,0,sizeof(vst));
		vst[i]=1;
		solve(0,i,0);
	}
	//cout<<cnt1<<" "<<ss<<endl;
	if(cnt1>=ss)ans++;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=fr();t=fr();
	while(t--){
		flag=1;
		n=fr();m=fr();
		for(int i=1;i<=n;i++){
			p[i].q=fr();
			p[i].id=i;
			p[i].x=p[i].q;
			p[i].w=1;
		}
		for(int i=1;i<n;i++){
			if(p[i].q!=p[i+1].q){
				flag=0;
				break;
			}
		}
		if(m==2*n-1||flag==1||n==1){
			cout<<qp(2,n)<<endl;
		}
		else if(n==2){
			p[1].w=1;p[2].w=1;dfs();
			p[1].w=1;p[2].w=2;dfs();
			p[1].w=2;p[2].w=1;dfs();
			p[1].w=2;p[2].w=2;dfs();
			cout<<ans%mod<<endl;
		}
		else if(n==3){
			p[1].w=1;p[2].w=1;p[3].w=1;dfs();
			p[1].w=1;p[2].w=1;p[3].w=2;dfs();
			p[1].w=1;p[2].w=2;p[3].w=1;dfs();
			p[1].w=1;p[2].w=2;p[3].w=2;dfs();
			p[1].w=2;p[2].w=1;p[3].w=1;dfs();
			p[1].w=2;p[2].w=1;p[3].w=2;dfs();
			p[1].w=2;p[2].w=2;p[3].w=1;dfs();
			p[1].w=2;p[2].w=2;p[3].w=2;dfs();
			cout<<ans%mod<<endl;
		}
	}//Íêµ°ÁË55555 
	return 0;
}
