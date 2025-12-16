#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,a,b) for(int i=(a);i<=(b);i++)
#define _F(i,a,b) for(int i=(a);i>=(b);i--)
int read(){
	int p=0,f=1;char ch=getchar();
	while(!isdigit(ch))
		f=ch=='-'?-1:1,ch=getchar();
	while(isdigit(ch))
		p=p*10+ch-'0',ch=getchar();
	return p*f;
}
const int N=3e4+5;
int n,q,lg[N],st[N][25],a[N];
//long long memory freopen
void solve(int l,int r){
	int ret;
	F(i,1,n){
		int res=0;
//		F(j,max(j-))
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	F(i,1,n)
		a[i]=read();
	q=read();
	F(i,2,n)
		lg[i]=lg[i>>1]+1;
	F(i,1,n){
		st[i][0]=a[i];
	}
	F(j,1,20){
		F(i,1,n-(1<<j)+1){
			st[i][j]=max(st[i][j-1],st[i+(1<<j)+1][j-1]);
		}
	}
	F(i,1,q){
		int x=read(),y=read();
		solve(x,y);
	}
	
	
	return 0;
}
//byebye NOIP
