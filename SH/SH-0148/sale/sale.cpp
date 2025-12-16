#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MAXN=5e3+10;
const int MOD=998244353;
const int INF=1e9+10;

struct Node {
	int cur,st,idx;
};

int T,n,m,c;
int f[MAXN]={};
Node g[MAXN];

int qpow(int a,int b) {
	int res=1;
	while(b) {
		if(b & 1) {
			res=(res*a)%MOD;
		}
		a=(a*a)%MOD;
		b>>=1;
	}
	return res%MOD;
}

int tot=0;

bool comp(Node x,Node y) {
	if(x.cur*y.st==y.cur*x.st && x.st==y.st) {
		return x.idx<y.idx;
	}
	if(x.st*y.cur==y.st*x.cur) {
		return x.st>y.st;
	}
	return x.cur*y.st<y.cur*x.st;
}

void dfs(int x,int cor) {
	if(x>n) {
		sort(g+1,g+n+1,comp);
		int w=m,teg=0;
		for(register int i=1;i<=n;i++) {
			if(w>=g[i].cur) {
				w-=g[i].cur;
				teg=teg+g[i].st;
			}
		}
		if(teg==cor) {
			tot++;
			tot=tot%MOD;
		}
		return ;
	}
	g[x].cur=1;
	dfs(x+1,cor);
	g[x].cur=2;
	dfs(x+1,cor);
}

int calc(int x,int lft,int now) {
	if(x>n) {
		return now;
	}
	return max(calc(x+1,lft-g[x].cur,now+g[x].st),calc(x+1,lft,now));
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c;
	cin>>T;
	while(T--) {
		cin>>n>>m;
		for(register int i=1;i<=n;i++) {
			cin>>f[i];
		}
		if(c==1 || c==2 || c==3 || c==4 || c==5) {
			tot=0;
			for(register int i=1;i<=n;i++) {
				g[i].st=f[i];
				g[i].idx=i;
			}
			int ljy=calc(1,m,0);
			dfs(1,ljy);
			cout<<tot%MOD<<endl;
		}
		if(c==18) {
			cout<<qpow(2,n)<<endl;
		} // special feature A
		if(c==7 || c==8 || c==9 || c==14 || c==15) {
			sort(f+1,f+n+1); int cnt=0;
			for(register int i=n-1;i>=1;i--) {
				if(2*f[i]>f[n]) {
					cnt++;
				}
			}
			cout<<(qpow(2,n)+MOD-cnt)%MOD<<endl;
		} // m == 2
		if(c==10 || c==11 || c==12 || c==19 || c==20) {
			cout<<qpow(2,n)<<endl;
		} // special feature B
		if(c==16) {
			cout<<qpow(2,n)<<endl;
		} // m == 2*n-1
		if(c==17) {
			int tmp=1; 
			for(register int i=2;i<=n;i++) {
				if(f[i]<f[tmp]) tmp=i;
			}
			int flag=true;
			for(register int i=1;i<=n;i++) {
				if(i==tmp) continue;
				if(f[i]<2*f[tmp]) {
					flag=false;
					break;
				}
			}
			int cnt=0;
			for(register int i=1;i<=n;i++) {
				if(f[i]==f[tmp]) {
					cnt++;
				}
			}
			if(flag) {
				cout<<qpow(2,n)<<endl;
			}
			else cout<<(qpow(2,n)+MOD-cnt)%MOD<<endl;
		} // m == 2*n-2
		else cout<<qpow(2,n)<<endl;
	}
	return 0; 
}
