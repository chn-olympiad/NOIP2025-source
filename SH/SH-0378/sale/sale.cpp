#include<bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define Rep(i,l,r) for(int i=(l);i>=(r);--i)
#define INF 1e18
#define gc getchar()
#define mod 998244353
using namespace std;
namespace fastIO{
	int read(){
		int x=0,f=1;
		char ch=gc;
		while(ch<'0'||ch>'9'){
			if(ch=='-') f=-1;
			ch=gc;
		}
		while(ch>='0'&&ch<='9'){
			x=x*10+(ch-'0');
			ch=gc;
		}
		return x*f;
	}
}
using namespace fastIO;
const int L=10001;
int C21,t;
int cnt[5009];
int pw2[10009];
int fac[10009];
int inv[10009];
int tt=0,id;
struct node{
	int val,w,num;
	bool operator < (const node &o) const{
		if(val*o.w==o.val*w){
			return val>o.val;
		}
		return val*o.w>o.val*w;
	}
} a[10009];
int n,m;
int c[3];
struct stt{
	int cnt1,cnt2,tt;
} p[10009];
int qp(int a,int b){
	int rt=1;
	while(b){
		if(b&1) rt=rt*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return rt;
}
int C(int a,int b){
	if(a<0||b<0) return 0;
	return fac[b]*inv[a]%mod*inv[b-a]%mod;
}
int get(int x,int sm,int mst){
	return C(sm-p[x].cnt2-mst,p[x].cnt1+p[x].cnt2-mst);
}
void solve(){
	memset(cnt,0,sizeof cnt);
	memset(c,0,sizeof c);
	int ans=0;
	n=read(),m=read();
	tt=0;id=0;
	rep(i,1,n){
		a[++id].val=read(),a[id].w=1,a[id].num=i;
		a[id+1]=a[id++];
		a[id].w=2;
	}

	a[++id]={0,1,n+1};
	sort(a+1,a+id+1);
	rep(i,1,id-1){
		int nw=a[i].num;
		c[cnt[nw]]--;
		c[++cnt[nw]]++;
		if(cnt[nw]==1){
			tt++;
		}
		p[i].cnt1=c[1],p[i].cnt2=c[2],p[i].tt=tt;
	}
	rep(i,1,id-1){
		if(a[i].w==1) continue;
		int l=i-1,r=i+1;
		int al=0;
		while(l>=1){
			if(a[l].val>=a[i].val) break;
			if(a[l].w==2){
				al++;
				l--;
				continue;
			}
			int sum=get(l-1,m-2,al+1);
			while(r<=id){
				if(a[l].val+a[r].val>=a[i].val||a[r].w==2){
					r++;
					continue;
				}
				ans=ans+(sum*pw2[n-p[r].tt]);
				r++;
			}
			l--;
		}
	}
	cout<<pw2[n]<<endl;
}
int chs[19];
int v[19];
int ans=0;
vector<int> nd1;
bool check(){
	nd1.clear();
	id=0;
	rep(i,1,n){
		a[i]={v[i],chs[i],i};//cout<<"chs["<<i<<"]="<<chs[i]<<endl;
	}
	sort(a+1,a+n+1);
	rep(i,1,n){
		if(chs[i]==1) nd1.push_back(2*v[i]);
	}
	nd1.push_back(0);
	sort(nd1.begin(),nd1.end()); 
	int lst=INF;
	int mm=m;
	rep(i,1,n){
	//	cout<<i<<" "<<mm<<endl;
		if(a[i].w==2&&mm==1){
			int num=upper_bound(nd1.begin(),nd1.end(),a[i].val)-nd1.begin();
			int nxt=nd1[num-1]/2;
			if(nxt+lst<a[i].val) return 0;
		}
		else if(a[i].w==1) lst=a[i].val;
		if(mm>=a[i].w) mm-=a[i].w;
	}
	return 1;
}
	
void dfs(int x){
	if(x==n+1){
		if(check()){
			ans++;
		}
		return;
	}
	chs[x]=1;
	dfs(x+1);
	chs[x]=2;
	dfs(x+1);
}
void solve_20p(){
	ans=0;
	n=read(),m=read();
	rep(i,1,n) v[i]=read();
	dfs(1);
	cout<<ans<<endl;
}
void solve_m2(){
	int ans=0;
	n=read(),m=read();
	tt=0;id=0;
	rep(i,1,n){
	//	cout<<i<<endl;
		a[++id].val=read(),a[id].w=1;
		a[id+1]=a[id++];
		a[id].w=2;
	}
	sort(a+1,a+id+1);
	set<int> s;
	rep(i,1,n){
		s.insert(a[i].val);
		if(a[i].w==2){
			int tmp=s.size();
			ans=pw2[n-tmp]*(tmp-1)%mod;
			break;
		}
	}
	cout<<pw2[n]-ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C21=read(),t=read();
	pw2[0]=1;
	fac[0]=1;
	rep(i,1,L){
		pw2[i]=pw2[i-1]*2%mod;
		fac[i]=fac[i-1]*i%mod;
	}
	inv[L]=qp(fac[L],mod-2);
	Rep(i,L-1,0){
		inv[i]=inv[i+1]*(i+1)%mod;
	}
	if(C21<=5){
		while(t--) solve_20p();
		return 0;
	}
	if((C21>=7&&C21<=9)||(C21==14||C21==15)){
		while(t--) solve_m2();
		return 0;
	}
	while(t--) solve();
	return 0;
}

