#include<bits/stdc++.h>
#define N 100010 
#define int long long
using namespace std;
int n,m;
struct node{
	int x,y;
	bool b;
}a[N];
int x[N],y[N];
int m2[N];//,id[N];
bool cmpx(node x,node y){
	return x.x<y.x;
}
int fin[N],cnt=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int id=0;m2[0]=1e18;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		m2[i]=a[i].x+a[i].y;
		if(m2[i]<m2[id])id=i;
	}
	//sort(m2+1,m2+n+1);
	//for(int i=1;i<=n;i++)printf("%lld\n",m2[i]);puts("");
	//swap(x[id],x[n]);
	sort(a+1,a+n+1,cmpx);
	int ans=0;
	int brk=0;
	for(int i=1;i<=n;i++){
		if(a[i].x<m2[id]/2){
			m-=a[i].x;ans++;a[i].b=1;
			brk=i;
		}else break;
	}
	ans+=m/m2[id]*2;
	m%=m2[id];
	//cout<<ans<<" "<<m<<endl;
	for(int i=1;i<=n;i++){
		if(!a[i].b){
			fin[++cnt]=a[i].x;
		}else fin[++cnt]=a[i].y;
	}
	sort(fin+1,fin+cnt+1);
	//cout<<fin[1]<<endl;
	for(int i=1;i<=n;i++){
		if(fin[i]<=m){
			m-=fin[i];ans++;
		}
	}
	printf("%lld",ans);
	return 0;
}
//is this algorithm fake? on test6 the ans less 1. but if i change m2[id]/2 to m2[id]/2.x(like x=2.236) it will be right
/*
3 15
1 7
2 3
3 1
*/
