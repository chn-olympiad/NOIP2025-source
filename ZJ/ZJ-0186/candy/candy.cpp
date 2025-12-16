#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5,M=10005;
int n,ti=1,c[N*4],tot,rp[2][M];
long long m,cnt;
struct node{int x,y;}candy[N];
inline long long read(){
	int c=getchar();long long now=0;
	while(!isdigit(c))c=getchar();
	while(isdigit(c))now=now*10-'0'+c,c=getchar();
	return now;
}
inline bool cmp(node x,node y){return x.x<y.x;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		candy[i].x=read(),candy[i].y=read();
		if(candy[i].x+candy[i].y<candy[ti].x+candy[ti].y)
			ti=i;
	}
	if(n<=1000&&m<=10000){
		for(int i=1;i<=n;i++){
			int tx=candy[i].x+candy[i].y;
			for(int j=0;j<=m;j++)rp[0][j]=max(rp[0][j],rp[1][j]),rp[1][j]=0;
			for(int j=0;j<=m;j++){
				if(j>=candy[i].x)rp[1][j]=max(rp[1][j],rp[0][j-candy[i].x]+1);
				if(j>=tx)rp[0][j]=max(rp[0][j],rp[1][j-candy[i].y]+1);
			}
		}printf("%d",max(rp[0][m],rp[1][m]));
	}
	else{
		candy[0]=candy[ti],candy[ti]={1000000001,1000000001};
		sort(candy+1,candy+1+n,cmp);n--;
		int tx=candy[0].x+candy[0].y,t=0;
		for(int i=1;i<=n;i++)
			if(candy[i].x*2<=tx)
				cnt++,m-=candy[i].x;
		cnt+=2ll*(m/tx),m%=tx;
		if(m>=candy[0].x)cnt++;
		printf("%d",cnt);
	}
	return 0;
}