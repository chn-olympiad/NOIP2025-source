#include<bits/stdc++.h>
using namespace std;
#define int long long
#define INF 0x3f3f3f3f
const int N=1e5+10;
struct node{
	int x,y,s,flg=0;
}c[N];
int n,m,ans,gg;
int d[N];
bool cmp(node a,node b){
	if(a.s==b.s) return a.x<b.x;
	return a.s<b.s;
}
bool flg2;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		c[i].s=c[i].x+c[i].y;
		d[i]=c[i].x;
	}
	sort(c+1,c+1+n,cmp);
	int numm=c[1].x-c[1].y;
	int summ=0,cnt=0;
	while(summ<=m){
		if(c[1].flg==0 && summ+c[1].x<=m) summ+=c[1].x,c[1].flg=1;
		else if(c[1].flg==1 && summ+c[1].y<=m) summ+=c[1].y,c[1].flg=0;
		else break;
		cnt++;
	}
	sort(d+1,d+1+n);
	for(int i=1;i<=n;i++) if(d[i]<c[1].s) gg=i;
	int xin=0,cnt2=0,xx=0,yy=0;
	if(c[1].flg==0) yy++,c[1].flg=1;
	else xx++,c[1].flg=0;
	for(int i=1;i<=gg;i++){
		xin+=d[i];
		if(xin>(m-summ+(c[1].x*xx+c[1].y*yy))){
			ans=i-xx-yy-1;
			cnt2=max(cnt2,ans);
			if(c[1].flg==0) yy++,c[1].flg=1;
			else xx++,c[1].flg=0;
		}
	}
	cout<<cnt+cnt2<<endl;
}