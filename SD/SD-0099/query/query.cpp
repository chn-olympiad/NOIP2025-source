#include<bits/stdc++.h>
using namespace std;
typedef __int128 LL;
const int N=5e4+10;
int n,m,L,R;
int a[N];
LL s[N],fa[N][20],g[N][20];
LL ans,res,mod;
int st[N];
int q[N],hh,tt;

void write(LL x){
	if(x<0) x=-x,putchar('-');
	if(x<10) putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}

void init(){
	st[1]=0;
	for(int i=2,j=1;i<=n;i*=2,j++) st[i]=j;
	for(int i=1;i<=n;i++) if(!st[i]) st[i]=st[i-1];
	
	for(int j=0;(1<<j)<=n;j++)
		for(int i=1;i+(1<<j)-1<=n;i++){
			if(!j){
				fa[i][j]=s[i];
				g[i][j]=s[i];
			}
			else{
				fa[i][j]=min(fa[i][j-1],fa[i+(1<<j-1)][j-1]);
				g[i][j]=max(g[i][j-1],g[i+(1<j-1)][j-1]);
			}
		}
}

LL get(int l,int r,int op){
	int len=st[r-l+1];
	if(op==0) return min(fa[l][len],fa[r-(1<<len)+1][len]);
	else return max(g[l][len],g[r-(1<<len)+1][len]);
}

void solve1(){
	ans=0;
	for(int i=1;i<=n;i++){
		LL rem=-1e18;
		for(int j=max(L,i);j<=n&&j-i+1<=R;j++){
			if(j-R+1>=i){
				if(j==i+R-1) rem=max(rem,s[j]-s[i-1]);
				continue;
			}
			int l=max(1,j-R),r=min(i-1,j-L);
			LL tt=s[j]-get(l,r,0);
			if(j<=R) tt=max(tt,s[j]);
			rem=max(rem,tt);
		}
		LL tmp=0;
		if((LL)i*rem<0) tmp=(LL)i*rem+mod;
		else tmp=(LL)i*rem;
		ans^=tmp;
	}
	write(ans);
	puts("");
}

void solve2(){
	ans=0;
	hh=1,tt=0;
	for(int i=1;i<=n;i++){
		while(hh<=tt&&i-q[hh]+1>R) hh++;
		if(hh<=tt){
			LL tmp=(LL)i*(s[i]-s[q[hh]]);
			if(tmp<0) tmp+=mod;
			ans^=tmp;
		}
		if(i>=L){
			while(hh<=tt&&s[i-L]<=s[q[tt]]) tt--;
			q[++tt]=i-L;
		}
	}
	for(int i=1;i<L;i++){
		int l=L,r=i+R-1;
		LL tmp=get(l,r,1);
		if(tmp<0) tmp+=mod;
		ans^=tmp;
	}
	write(ans);
	puts("");
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		s[i]=s[i-1]+(LL)a[i];
	}
	mod=1;
	for(int i=1;i<=64;i++) mod=mod*(LL)2;
	init();
	
	scanf("%d",&m);
	while(m--){
		scanf("%d%d",&L,&R);
		solve1();
	}
	return 0;
}
