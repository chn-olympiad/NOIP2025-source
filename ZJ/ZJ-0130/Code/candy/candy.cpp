#include<bits/stdc++.h>
using namespace std;
#define MAXN 100005
inline void read(int &x){scanf("%d",&x);}
inline void write(int x){printf("%d",x);}
int n,m,ans,msum=214748364,dcnt,scnt;
struct Node{
	int x,y,sum;
}node[MAXN];
inline bool cmp_sum(Node x,Node y){return x.sum<y.sum;}
inline bool cmp_x(Node x,Node y){return x.x<y.x;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);
	read(m);
	for(int i=0;i<n;i++){
		read(node[i].x),read(node[i].y);
		node[i].sum=node[i].x+node[i].y;
		msum=min(msum,node[i].sum);
	}
	dcnt=m/msum*2;
	m%=msum;
	ans=max(ans,dcnt);
	sort(node,node+n,cmp_x);
	for(int i=0;i<n;i++){
		while(dcnt&&m<node[i].x){
			dcnt-=2;
			m+=msum;
		}
		if(m>=node[i].x){
			m-=node[i].x;
			scnt++;
		}
		ans=max(ans,dcnt+scnt);
	}
	write(ans);
	return 0;
}
/*

*/