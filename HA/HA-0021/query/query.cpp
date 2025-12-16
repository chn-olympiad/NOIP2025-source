#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

const int maxn=50003,maxq=1030,inf=1e18;

int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<48||ch>57){
		if(ch==45){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

struct OP{
	int l,r,idx;
}b[maxq];

int n,q,a[maxn];

ll s[maxn],st[20][maxn],ans[maxn][maxq];

bool fa=true,fb=true,fc=false;

void solveB(){
	for(int len=1;len<=32;len++){
		for(int l=1;l+len-1<=n;l++){
			int r=l+len-1;
			
		}
	}
	return;
}

int query_st(int l,int r){
	l=max(1,l),r=min(n,r);
	int len=log2(r-l+1);
	return max(st[len][l],st[len][r-(1<<len)+1]);
}

void solve(){
	for(int i=1;i<=n;i++){
		st[0][i]=s[i];
		for(int j=1;j<=q;j++){
			ans[i][j]=-inf;
		}
	}
	for(int j=1;(1<<j)<=n;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
		}
	}
//	cout<<query_st(4,5)<<' ';
	for(int i=1;i<=n;i++){
		for(int l=i;l>=1;l--){
			for(int qu=1;qu<=q;qu++){
				int ql=min(n,l+b[qu].l-1),qr=min(n,l+b[qu].r-1);
				if(qr<i){
					continue;
				}
				ql=max(i,ql);
				if(ql<=qr){
//					cout<<i<<' '<<l<<' '<<ql<<' '<<qr<<'\n';
					ans[i][qu]=max(ans[i][qu],query_st(ql,qr)-s[l-1]);
//					cout<<query_st(max(i,l+b[qu].l-1),l+b[qu].r-1)-s[l-1];
//					cout<<query_st(l+b[qu].l-1,l+b[qu].r-1)-s[l-1]<<'\n';
				}
			}
		}
	}
//	cout<<ans[3][1];
	for(int j=1;j<=q;j++){
		ull res=0;
		for(int i=1;i<=n;i++){
			ull x=i*ans[i][j];
			res=(res^x);
//			cout<<ans[i][j]<<' ';
		}
//		cout<<'\n';
		cout<<res<<'\n';
	}
	return;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	q=read();
	for(int i=1;i<=q;i++){
		b[i].l=read(),b[i].r=read();
		if(b[i].l!=b[i].r){
			fa=false;
		}
		if(b[i].r>32){
			fb=false;
		}
		if(b[i].l>16||b[i].r<n-1000){
			fc=false;
		}
	}
	solve();
	return 0;
	if(fb){
		solveB();
	}else if(fa){
//		solvea();
	}else if(fc){
//		solveC();
	}else{
		solve();
	}
	return 0;
}

