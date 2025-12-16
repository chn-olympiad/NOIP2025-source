#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,ans,sm,mi=0x3f3f3f3f,xx,yy;
struct node{
	int x,y,sum;
}c[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
void hs(int st){
	for(int i=st;i<=n;i+=3){
		if(m+xx+yy>c[i].x+c[i+1].x+c[i+2].x){
			ans++;
			m=m+xx+yy-c[i].x-c[i+1].x-c[i+2].x;
		}
		else{
			break;
		}
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&c[i].x,&c[i].y);
		c[i].sum=c[i].x+c[i].y;
		if(c[i].sum<mi){
			mi=c[i].sum;
			xx=c[i].x;
			yy=c[i].y;
			sm=i;
		}
	}
	ans+=m/mi*2;
	m-=mi*(ans/2);
	sort(c+1,c+n+1,cmp);
	int end;
	for(int i=1;i<=n;i++){
		if(m-c[i].x>=0){
			ans++;
			m-=c[i].x;
		}
		else{
			end=i;
			break;
		}
	}
	hs(end);
	cout<<ans;
	return 0;
} 
