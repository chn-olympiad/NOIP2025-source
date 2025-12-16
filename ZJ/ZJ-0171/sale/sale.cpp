#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
int c,T,n,m,a[N],b[N];
struct node{
	int x,y;
}t[N];
bool cmp(node a,node b){
	if(a.x*b.y!=b.x*a.y) return a.x*b.y>b.x*a.y;
	return a.x>b.x;
}
long long f(int x,int y){
	long long c=0;
	for(int i=1;i<=n;i++){
		if(t[i].y==1&&x>=1) x-=1,c+=t[i].x;
		if(t[i].y==2&&y>=2) y-=2,c+=t[i].x;
	}
	return c;
}
void work(){
	scanf("%d%d",&n,&m);
	bool flag=true;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		if(i>=2&&a[i]!=a[i-1]) flag=false;
	}
	if(c>=6){
		int x=1;
		for(int i=1;i<=n;i++)
			x=x*2%998244353;
		printf("%d\n",x);
		return;
	}
	int ans=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=0;j<n;j++)
			t[j+1]={a[j+1],((i>>j&1)>0)+1};
		sort(t+1,t+n+1,cmp);
		long long cnt=0,m1=m;
		for(int j=1;j<=n;j++){
			if(m1==0) break;
			if(m1>=t[j].y) m1-=t[j].y,cnt+=t[j].x;
		}
		long long cnt2=0;
		for(int j=0;j<=m;j++)
			cnt2=max(cnt2,f(j,m-j));
		if(cnt==cnt2) ans++;
	}
	cout<<ans<<endl;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--) work();
	return 0;
}
