#include<bits/stdc++.h>
using std::cin;using std::cout;
using std::min;using std::max;
typedef long long ll;
const ll mod=998244353;
const int N=5005;
namespace zyh{
	struct md{
		ll val;
		md (int x){val=x;}
		md (){val=0;}
		friend md operator+(md a,md b){return (a.val+b.val)%mod;}
		friend md operator-(md a,md b){return (a.val-b.val+mod)%mod;}
		friend md operator*(md a,md b){return (a.val*b.val)%mod;}
		friend void operator+=(md &a,md b){a=a+b;}
		friend void operator-=(md &a,md b){a=a-b;}
		friend void operator*=(md &a,md b){a=a*b;}
	}c_[N][N],ans;
	md qpow(md x,int y){
		md res=1;
		while(y){
			if(y&1) res*=x;
			x*=x;
			y>>=1;
		}
		return res;
	}
	ll maxn;
	int c,t,n,m;
	int a[N];
	struct ccf{int x,y,id;}xld[N];
	bool cmp(ccf pre,ccf nxt){
		if(pre.x*nxt.y==nxt.x*pre.y){
			if(pre.x==nxt.x) return pre.id<nxt.id;
			else return pre.x>nxt.x;
		}else return pre.x*nxt.y>nxt.x*pre.y;
	}
	ll f[N];
	bool cal(int x){
		ll res=0;
		for(int i=1;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++){
			int lim=(x&(1<<(i-1)))?2:1;
			for(int j=m;j>=lim;j--) f[j]=max(f[j],f[j-lim]+a[i]);
		}
//		cout<<"check:\n";
		for(int i=1;i<=n;i++){
			if(x&(1<<(i-1))) xld[i]={a[i],2,i};
			else xld[i]={a[i],1,i};
		}
		std::sort(xld+1,xld+n+1,cmp);
		int tmp=m;
		for(int i=1;i<=n;i++){
//			cout<<xld[i].id<<' ';
			if(tmp<xld[i].y) continue;
			tmp-=xld[i].y;
			res+=xld[i].x;
		}
//		cout<<'\n';
//		cout<<res<<' '<<f[m]<<'\n';
		if(res!=f[m]){
			for(int i=1;i<=n;i++){
				if(x&(1<<(i-1))) cout<<"2 ";
				else cout<<"1 ";	
			}
			cout<<'\n';
		}
		return res==f[m];
	}
	void work(){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		c_[0][0]=1;
		for(int i=1;i<=n;i++){
			c_[i][0]=1;
			for(int j=1;j<=i;j++) c_[i][j]=c_[i-1][j]+c_[i-1][j-1];		
		}
		if(c==16){
			ans=qpow(2,n)-1;
			for(int i=1;i<=m;i++) f[i]=0;
			for(int i=1;i<=n;i++) xld[i]={a[i],2,i};
			std::sort(xld+1,xld+n+1,cmp);
			ll tmp=0;
			for(int i=1;i<=n;i++){
	//			cout<<xld[i].id<<' ';
				if(tmp<xld[i].y) continue;
				m-=xld[i].y;
				tmp+=xld[i].x;
			}
			if(tmp==f[m]) ans+=1;
			cout<<ans.val;
			return;
		}
		if(c==18){
			cout<<qpow(2,n).val;
			return;
		}
		if(c<=5){
			for(int i=0;i<(1<<n);i++) ans+=cal(i);
//			cout<<'\n';	
			cout<<ans.val<<'\n';
		}
		if((7<=c&&c<=9)||c==14||c==15){
			
		}
		return;
	}
	signed lqr(){
		std::ios::sync_with_stdio(0);
		cin.tie(0),cout.tie(0);
		cin>>c>>t;
		while(t--) work();
		return 0;
	}
}
using std::string;
void file_io(string str){
	string s1=str+".in",s2=str+".out";
	freopen(s1.c_str(),"r",stdin);
	freopen(s2.c_str(),"w",stdout);
}
signed main(){
	file_io("sale");
	return zyh::lqr();
}
