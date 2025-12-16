#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
const int N=1e4+5;
const int p=998244353;
struct node{
	int x,op,id;
	friend bool operator < (node a,node b){
		return (a.x==b.x?(a.op==b.op?a.id<b.id:a.op>b.op):a.x>b.x);
	}
}b[N];
int n,m,a[N],prv[N],nxt[N];
ll pw[N],sum[N],fac[N],inv[N];
ll q_pow(ll x,ll y){
	ll ret=1;
	while(y){
		if(y&1) ret=ret*x%p;
		x=x*x%p;
		y>>=1;
	}
	return ret;
}
void init(){
	pw[0]=1;
	for(int i=1;i<N;i++)
		pw[i]=pw[i-1]*2%p;
	for(int i=1;i<N;i++)
		sum[i]=sum[i-1]+pw[i-1];
	fac[0]=1;
	for(int i=1;i<N;i++)
		fac[i]=fac[i-1]*i%p;
	inv[N-1]=q_pow(fac[N-1],p-2);
	for(int i=N-2;i>=0;i--)
		inv[i]=inv[i+1]*(i+1)%p;
}
ll C(ll x,ll y){
	if(x<y||x<0||y<0) return 0;
	return fac[x]*inv[y]%p*inv[x-y]%p;
}
void add(ll &x,ll y){
	x+=y;
	if(x>=p) x-=p;
	if(x<0) x+=p;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	init();
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i*2-1]={a[i]*2,1,i},b[i*2]={a[i],2,i};
		}
		sort(b+1,b+1+n*2);
//		for(int i=1;i<=2*n;i++)
//			cout<<b[i].x<<" ";cout<<endl;
		
		prv[0]=0,nxt[n*2+1]=n*2+1;
		for(int i=1;i<=n*2+1;i++)
			prv[i]=(b[i-1].op==1?i-1:prv[i-1]);
		for(int i=n*2;i>=0;i--)
			nxt[i]=(b[i+1].op==1?i+1:nxt[i+1]);
		//cnt个1，i-cnt个2 
		//cnt*2-i个没有2的1 
		ll cnt=0,ans=0;
		for(int i=1;i<=n*2;i++){
			int x=b[i].x,op=b[i].op,id=b[i].id;
			cnt+=(op==1);
			add(ans,C(cnt-1,i-m)*pw[n-cnt]%p);
			if(op==2&&i>=(m+1)&&cnt-1>=(i-(m+1))){
				add(ans,C(cnt-1,i-(m+1))*pw[n-cnt]%p);
				int k=prv[n*2+1],cntj=0,cntk=0,val=i-(m+1)-(cnt*2-i);
				bool flag=false;
				for(int j=nxt[0];j<i;j=nxt[j]){
					if(b[j].id==id){
						flag=true;
						continue;
					}
					if(flag) val++;
					while(k>i&&b[j].x+b[k].x<x*2)
						k=prv[k],cntk++;
//					if(cntk>=1)
					add(ans,-C(cntj,val)*sum[cntk]%p);
					if(b[j].x<x*2)
						add(ans,-C(cntj,val));
					cntj++;		
//					cout<<i<<" "<<j<<" "<<cnt<<" "<<cntj<<" "<<cntk<<endl;
//					cout<<cntj-1<<" "<<i-(m+1)-(cnt*2-i-cntj)<<" "<<(pw[cntk])<<endl;
				}
			}
		}
		cout<<ans<<endl;
	}
}

