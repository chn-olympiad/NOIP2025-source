#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
#define NeverGonnaGiveYouUp freopen("query.in","r",stdin);
#define NeverGonnaLetYouDown freopen("query.out","w",stdout);
#define ICPC International_Competition_in_Ph_and_Ch
#define CCF ChinaCodeForces
#define CCf CodeChef
#define ccf 0x66ccffull
//正确断句：0x66 ccf full；错误断句：0x66ccff ull
const int maxn=1<<12;
const int Inf=0x66ull*ccf*0x66ull*ccf;
int n,q;
int a[maxn],ps[maxn];
int k[maxn];
inline int f(int l,int r){
	return ps[r]-ps[l-1];
}
struct seg{
	int l,r,max,lazy;
	bool clr;
}s[maxn<<2];
void build(int u,int l,int r){
	s[u]={l,r,-Inf,-Inf,false};
	if(l==r)return;
	int mid=l+r>>1;
	build(u<<1,l,mid);
	build(u<<1|1,mid+1,r);
}
inline void pushup(int u){
	s[u].max=max(s[u].max,s[u<<1].max);
}
inline void pushdown(int u){
	int ul=s[u].l,ur=s[u].r;
	int mid=ul+ur>>1;
	int clr=s[u].clr;
	if(clr==true){
		s[u<<1]={ul,mid,-Inf,-Inf,true};
		s[u<<1|1]={mid+1,ur,-Inf,-Inf,true};
		s[u].clr=true;
	}
	int lz=s[u].lazy;
	s[u<<1].lazy=max(s[u<<1].lazy,lz);
	s[u<<1|1].lazy=max(s[u<<1|1].lazy,lz);
	s[u<<1].max=max(s[u<<1].max,lz);
	s[u<<1|1].max=max(s[u<<1|1].max,lz);
}
void modify(int u,int l,int r,int k){
	int ul=s[u].l,ur=s[u].r;
	if(l<=ul&&ur<=r){
		s[u].lazy=k;
		s[u].max=max(s[u].max,k);
		return;
	}
	pushdown(u);
	int mid=ul+ur>>1;
	if(l<=mid)modify(u<<1,l,r,k);
	if(r>mid)modify(u<<1|1,l,r,k);
	pushup(u);//我质疑pushup的必要性
} 
int query(int u,int p){
	int ul=s[u].l,ur=s[u].r;
	if(ul==ur)return s[u].max;
	pushdown(u);
	int mid=ul+ur>>1;
	if(p<=mid)return query(u<<1,p);
	else return query(u<<1|1,p);
}
signed main(){
	freopen("query.in","r",stdin);//注释了挂0分 
	freopen("query.out","w" ,stdout);
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		ps[i]=ps[i-1]+a[i];
	}
	build(1,1,n);
	while(q--){
		int L,R;
		cin>>L>>R;
		s[2]={1,1+n>>1,-Inf,-Inf,true};
		s[3]={(1+n>>1)+1,n,-Inf,-Inf,true};
		s[1]={1,n,-Inf,-Inf,false};
		for(int i=1;i<=n;i++)k[i]=-Inf;
		for(int l=1;l+L-1<=n;l++){
			for(int r=l+L-1;r<=min(n,l+R-1);r++){
				modify(1,l,r,f(l,r));//必须线段树了，不然得炸
			}
		}
		int ans=0;
		for(int i=1;i<=n;i++){
			ans^=query(1,i);//区间修改单点查询，难绷
		}
		cout<<(unsigned long long)ans<<'\n';
	}
	return 0;
}
//寄了，40+4+0+0=44，来打铁的
//$\frac{d(Fe^{3+})}{dFe}=3Fe{2+}$
