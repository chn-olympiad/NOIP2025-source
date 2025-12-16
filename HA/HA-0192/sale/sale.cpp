#include<bits/stdc++.h>
using namespace std;
const int N=998244353;
int c,t,n,m,ans,ansR,cnt,maxx=-1;
int a[5005];
bool im[5005];
struct XX{
	double num,w;
}x[5005];
/*void dfss(int num,int mm,int ww){
	if(num==n+1||mm-x[num].w<0){
		ans=max(ans,ww);
		return ;
	}
	if(im[num]==1)dfss(num+1,mm,ww);
	else {
		im[num]=1;
		dfss(num+1,mm-x[num].w,ww+x[num].num*x[num].w);
		im[num]=0;
	}
}
bool com(XX a,XX b){
	return a.num<=b.num;
}
void dfs(int num) {
	if(num==n+1) {
		return ;
	}
	sort(x+1,x+n+1,com);
	int mm=m;
	for(int i=n;i>=1;i--){
		if(mm-x[i].w<0)break;
		ansR+=x[i].num*x[i].w;
		mm-=x[i].w;
	}
//	dfss(1,m,0);
	if(ans==ansR)cnt=(cnt+1)%N;
	cout<<ansR<<endl;ans=ansR=0;
	dfs(num+1);
	x[num].w=2;x[num].num/=2;

	sort(x+1,x+n+1,com);
	int mmm=m;
	for(int i=n;i>=1;i--){
		if(mmm-x[i].w<0)break;
		ansR+=x[i].num*x[i].w;
		mmm-=x[i].w;
	}
	//dfss(1,m,0);
	if(ans==ansR)cnt=(cnt+1)%N;
	ans=ansR=0;
	dfs(num+1);
}*/
void plan16() {
	cnt=1;
	for(int i=1; i<=n; i++) {
		cnt=((cnt%N)*2)%N;
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out ","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) {
		maxx=-1;
		ans=ansR=cnt=0;
		scanf("%d%d",&n,&m);
		for(int i=1; i<=n; i++) {
			scanf("%d",&a[i]);
			x[i].num=a[i];
			x[i].w=1;
			maxx=max(maxx,a[i]);
			im[i]=0;
		}
		if(c>=0&&c<=3)
	//		dfs(1);
		if(m==2*n-1) {
			plan16();
		}
		if(c==18)plan16();
		printf("%d\n",cnt);
	}
	return 0;
}
