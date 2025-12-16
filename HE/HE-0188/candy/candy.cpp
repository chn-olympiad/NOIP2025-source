#include<bits/stdc++.h>
#define N 100005
#define int long long  
using namespace std;

int n,m,ans;
struct man{
	int j,o;
	double mid;
}a[N],jnn[N];
int cntj;
bool vis[N];
bool cmp(man x,man y){
	return x.mid<y.mid; 
}
bool cmpj(man x,man y){
	return x.j<y.j;
}


signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].j,&a[i].o);	
		a[i].mid=(a[i].j+a[i].o)/2.0;		
		if(a[i].j<a[i].o){
			jnn[++cntj]=a[i];
			vis[i]=true;
		}
		else vis[i]=false;
	}
	
	sort(a+1,a+1+n,cmp);
	sort(jnn+1,jnn+1+cntj,cmpj);
	
	for(int i=1;i<=cntj;i++){
		if(jnn[i].j*1.0>a[1].mid)break;
		if(m>=jnn[i].j)m-=jnn[i].j;
		ans++;
	}
	
	
	int cnt=1;
	while(m>=a[1].j||m>=a[1].o){
		if(cnt%2==1)m-=a[1].j;
		else m-=a[1].o;
		cnt++;
		ans++;
	}
	printf("%d",ans);
	
	
	return 0;
}

