#include<bits/stdc++.h>
#define int long long
#define dl double
#define INF 1e16
using namespace std;
const int N=1e5+10;
struct node{
	int w,v;
}c[N*2];
bool cmp(node a,node b){
	return a.w<b.w;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	scanf("%lld%lld",&n,&m);
	for(int i=1,x,y;i<=n;i++){
		scanf("%lld%lld",&x,&y);
		c[i*2-1]=(node){x*2,1};
		c[i*2]=(node){x+y,2};
	}
	n*=2;
	sort(c+1,c+1+n,cmp);
	int ans=0,lst1=0,lst2=0;
	for(int i=1,t;i<=n;i++){
		if(c[i].v==1&&c[i].w/2<=m){
			if(!lst2){
				lst1=i;
			}
			ans++;
			m-=c[i].w/2;
		}
		else if(!lst2&&c[i].v==2){
			lst2=i;
			t=m/c[i].w;
			ans+=t*2;
			m-=t*c[i].w;
		}
	}
	if(lst1&&lst2){
		if(m+c[lst1].w/2>=c[lst2].w){
			ans++;
		}
	}
	printf("%lld\n",ans);
	return 0;
}
