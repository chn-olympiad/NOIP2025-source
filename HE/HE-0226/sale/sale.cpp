#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+5,P=998244353,MN=5005;
int c,T,n,m,a[MN],ans1,vis[11],b[MN],mi[N],jc[N],inv[N],jinv[N],num[305];
long long f[16];
bool cmp(int x,int y){return x>y;}
struct li{int F,S,T;};
bool operator<(li a,li b){
	if(a.F!=b.F) return a.F<b.F;
	if(a.S!=b.S) return a.S<b.S;
	return a.T>b.T;
}
li MP(int x,int y,int z){li a;a.F=x;a.S=y;a.T=z;return a;}
int ck(){
	priority_queue<li> q;long long ansp=0,ansq=0,numq=m,nump=m;
	for(int i=1;i<=n;i++) q.push(MP(a[i]*2/(vis[i]+1),a[i],i));
	while(!q.empty()){int u=q.top().T;q.pop();if(numq>vis[u]) numq=numq-vis[u]-1,ansq+=a[u];}
	int j=1;memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++)for(int j=m;j>=vis[i]+1;j--) f[j]=max(f[j],f[j-vis[i]-1]+a[i]);
	for(int i=0;i<=m;i++) ansp=max(ansp,f[i]);
	return ansp==ansq;
}
void dfs(int x){
	if(x==n+1){ans1+=ck();return;}
	dfs(x+1),vis[x]=1,dfs(x+1),vis[x]=0;
}
int solve1(){memset(vis,0,sizeof(vis));ans1=0;dfs(1);return ans1;}
int C(int n,int m){return 1ll*jc[n]*jinv[m]%P*jinv[n-m]%P;}
int solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+1+n,cmp);
	if(c>=1&&c<=5) return solve1();
	if(c==18||c==16) return mi[n];
	if(c==17){int ans=mi[n];
		for(int i=1;i<=n;i++) if(a[i]*2>a[i-1]) ans=(ans-1+P)%P;
		return ans;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	mi[0]=inv[1]=jc[0]=jc[1]=jinv[0]=jinv[1]=1,mi[1]=2;
	for(int i=2;i<=N-5;i++) 
		mi[i]=mi[i-1]*2%P,jc[i]=1ll*jc[i-1]*i%P,inv[i]=1ll*(P-P/i)*inv[P%i]%P,jinv[i]=1ll*jinv[i-1]*inv[i]%P;
	cin>>c>>T;
 	while(T--) cout<<solve()<<'\n';
	return 0;
}
