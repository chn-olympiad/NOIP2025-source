#include<iostream>
#include<algorithm>
#include<cstdio>
#define int long long
#define inf 2e18
#define N 100005
using namespace std;
int n,m;
struct node{
	int f,s,w,id;
}a[N];
bool cmp(node x,node y){
	return x.f<y.f;
}
int minsum=inf,minid,mina;
int tot,nesum,nowid;
int ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].f>>a[i].s;
		a[i].w=a[i].f+a[i].s,a[i].id=i;
		if(a[i].w<minsum)
			minsum=a[i].w,minid=i,mina=a[i].f;
		else if(a[i].w==minsum&&a[i].f<a[minid].f)
			minid=i,mina=a[i].f;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
		if(a[i].id==minid){
			nowid=i;
			break;
		}
	ans=m/minsum*2;
	ans+=(m%(minsum)>=a[nowid].f);
	for(int i=1;i<=n;i++){
		if(a[i].id==minid)
			continue;
		tot++;
		nesum+=a[i].f;
		if(nesum>m)
			break;
		int lstm=m-nesum;
		int lstcnt=lstm/minsum;
		int lstnum=lstcnt*2+tot;
		lstm%=minsum;
		lstnum+=(lstm>=mina);
		ans=max(ans,lstnum);
	}
	cout<<ans;
	return 0;
}
