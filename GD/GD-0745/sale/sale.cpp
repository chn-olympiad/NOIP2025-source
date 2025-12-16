#include <bits/stdc++.h>
const int N=5e3+10,M=1e4+10,mod=998244353;
using namespace std;
typedef long long ll;
int c,t,n,m,flag,tot1,tot2,tot;
ll f[N],ans;
struct node1{
	ll val;
	int id;
	bool operator<(const node1& other) const{
		return val<other.val;
	}
} a[N],a1[N],a2[N];
struct node2{
	double v;
	int type,id;
	ll w;
	bool operator<(const node2& other) const{
		if(v==other.v){
			if(w==other.w)
				return id<other.id;
			return w>other.w;
		}
		return v>other.v;
	}
} b[N];
void init(){
	f[0]=1;
	for(int i=1;i<N;i++)
		f[i]=(f[i-1]*2)%mod;
}
ll solve1(){
	ll res=0,nm=m;
	sort(b+1,b+tot+1);
	for(int i=1;i<=tot;i++)
		if(nm>=b[i].type)
			nm-=b[i].type,res+=b[i].w;
	return res;
}
ll solve2(){
	ll res=0,nm=m;
	int t1=tot1,t2=tot2;
	while(nm&&(t1||t2)){
		if(!t1){
			if(nm<2)
				break;
			else
				nm-=2,res+=a2[t2].val,t2--;
		}else if(!t2){
			nm-=1,res+=a1[t1].val,t1--;
		}else{
			if(nm>=2&&t1>1&&a1[t1].val+a1[t1-1].val>a2[t2].val)
				nm-=2,res+=a1[t1].val+a1[t1-1].val,t1-=2;
			else if(a1[t1].val>a2[t2].val)
				nm-=1,res+=a1[t1].val,t1--;
			else if(nm>=2)
				nm-=2,res+=a2[t2].val,t2--;
			else
				nm-=1,res+=a1[t1].val,t1--;
		}
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	scanf("%d%d",&c,&t);
	while(t--){
		ans=flag=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].val);
			a[i].id=i;
			if(a[i].val!=a[1].val)
				flag=1;
		}
		sort(a+1,a+n+1);
		if(m==2){
			(ans+=f[n-1])%=mod;
			for(int i=1;i<n;i++){
				if(a[i].val<=a[n].val/2)
					(ans+=1)%=mod;
				for(int j=i+1;j<n;j++)
					if((a[j].val>a[n].val/2&&a[i].val+a[j].val>=a[n].val)||(a[j].val<=a[n].val/2&&a[i].val+a[j].val<=a[n].val))
						(ans+=f[i-1])%=mod;
			}
			(ans+=1)%=mod;
		}else if(m==2*n-1)
			ans=(f[n]-1)%mod;
		else if(m==2*n-2){
			ans=f[n];
			if(a[1].val!=a[2].val&&a[1].val>a[2].val/2)
				ans--;
		}else if(!flag){
			ans=f[n];
		}else{
			for(ll i=0;i<(1<<n);i++){
				tot=tot1=tot2=0;
				for(int j=1;j<=n;j++)
					if((1ll<<(j-1))&i){
						a1[++tot1]=a[j];
						b[++tot]={(double)a[j].val,1,a[j].id,a[j].val};
					}else{
						a2[++tot2]=a[j];
						b[++tot]={(double)a[j].val/2,2,a[j].id,a[j].val};
					}
				if(solve1()==solve2())
					(ans+=1)%=mod;
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
