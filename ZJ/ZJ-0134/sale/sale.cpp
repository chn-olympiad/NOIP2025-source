#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,M=1e4+5,mod=998244353;
int test_id,T,n,m,num,pos[N],cnt1,cnt2,cnt3;
int c[N];
int fact[N],inv[N],p2[N];
struct P{ int a,w,id; } a[N],b[N],p[N<<1];
bool cmp(P x,P y){  //x>y?
	if(x.a*y.w!=y.a*x.w) return x.a*y.w>y.a*x.w;
	else if(x.a!=y.a) return x.a>y.a;
	else return x.id<y.id;
}
void Init(){
	sort(p+1,p+num+1,cmp);
	for(int i=1;i<=num;i++) if(p[i].w==2) pos[p[i].id]=i;
}
void calc(int i,int u,int op){
	if(cmp(b[i],b[u])) cnt1+=op;
	else if(cmp(a[i],b[u])) cnt2+=op;
	else cnt3+=op;
}
int C(int n,int m){
	if(n<0||m<0||n<m) return 0;
	return 1ll*fact[n]*inv[m]%mod*inv[n-m]%mod;
}
int Get(int x,int y,int val){ return C(x+y,val); }
void work(){
	cin>>n>>m;
	num=0;
	for(int i=1;i<=n;i++){
		int x; cin>>x;
		a[i]={x,1,i},b[i]={x,2,i};
		p[++num]=a[i],p[++num]=b[i];
	}
	Init();
	int ans=0;
	for(int i=1;i<=n;i++){
		int x=pos[i];
		cnt1=cnt2=cnt3=0;
		for(int j=1;j<=n;j++) if(j!=i) calc(j,i,1);
		int tmp=0,tot=0,sum=0;
		for(int z=x+1;z<=num;z++){
			if(p[z].w==1){
				c[++tot]=p[z].a;
				(sum+=p2[cnt3-tot])%=mod;
			}
		}
		int k=1;
		for(int y=x-1;y>=1;y--){
			if(p[y].w==2) continue;
			if(p[y].id==i) continue;
			int j=p[y].id;
			calc(j,i,-1);
			int res=Get(cnt1,cnt2,m-2-tmp-cnt1);
			if(res){
				while(k<=tot&&p[y].a+c[k]>=p[x].a) (sum+=mod-p2[cnt3-k])%=mod,k++;
				(ans+=1ll*res*sum%mod)%=mod;
//				for(int z=1;z<=tot;z++){
//					if(p[y].a+c[z]<p[x].a) (ans+=1ll*res*p2[cnt3-z]%mod)%=mod;
//				}
				if(p[y].a<p[x].a) (ans+=res)%=mod;
			}
			if(cmp(b[j],b[i])) tmp+=2;
		}
	}
	cout<<(p2[n]-ans+mod)%mod<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	p2[0]=1;
	for(int i=1;i<N;i++) p2[i]=p2[i-1]*2%mod;
	fact[0]=inv[1]=inv[0]=1;
	for(int i=1;i<N;i++) fact[i]=1ll*fact[i-1]*i%mod;
	for(int i=2;i<N;i++) inv[i]=1ll*(mod-mod/i)*inv[mod%i]%mod;
	for(int i=2;i<N;i++) inv[i]=1ll*inv[i-1]*inv[i]%mod;
	cin>>test_id>>T;
	while(T--) work();
	return 0;
}
/*
1 1
4 5
2 4 4 3 

0101
0011
*/
