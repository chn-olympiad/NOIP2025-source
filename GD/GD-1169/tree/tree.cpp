#include<bits/stdc++.h>
#define wk(x) write(x),putchar(' ')
#define wh(x) write(x),putchar('\n')
#define ll long long
#define N 2005

using namespace std;
int n,m,k,jk,ans,sum,num,cnt,tot;
int head[N],dis[N],vis[N],wis[N],f[N][N];

void read(int &x){
	x=0;int ff=1;char ch=getchar();
	while(!(ch>='0'&&ch<='9')) ff=(ch=='-'?-1:ff),ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
	x*=ff;return;
}

void write(int x){
	if(x<0){x=-x;putchar('-');}
	if(x>=10) write(x/10);
	putchar('0'+(x%10));
}

struct P{
	int nxt,to;
}v[N<<1];

void add(int x,int y){
	v[++cnt]=(P){head[x],y};
	head[x]=cnt;return;
}

void G(){k=0;
	for(int i=0;i<=n;i++){
		if(wis[i]) k=i;
		else break;
	}sum=sum+k+1;
	return;
}

void GG(int x,int y){//wk(f[x]);
	for(int i=head[x];i;i=v[i].nxt){
		if(v[i].to==y) continue;
		GG(v[i].to,x);
	}
}

void dfs(int x){
	if(x>n){sum=0;
		for(int i=0;i<=n;i++) wis[i]=0;
		GG(1,0);
//		if(sum==15) for(int i=1;i<=n;i++) wk(f[i]);
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		f[x]=i;
		dfs(x+1);
	}
	return;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	wh(pow(2,15));
	read(jk);while(jk--){
		read(n),read(m);cnt=0;
		for(int i=1;i<=n;i++) head[i]=0;
		for(int i=2,x;i<=n;i++){
			read(x);add(i,x),add(x,i);
		}ans=-2e9;dfs(1);wh(ans);
	}
	return 0;
}/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/
