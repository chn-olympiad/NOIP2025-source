#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10,P=998244353;
int c,t,n,m,ans;
struct candy{
	int a,w,id,vis;
	double xjb;
}num[N];
bool cmp(candy aa,candy bb){
	if(aa.xjb!=bb.xjb)return aa.xjb>bb.xjb;
	else if(aa.a!=bb.a)return aa.a>bb.a;
	else return aa.id<bb.id;
}
bool cmp1(candy aa,candy bb){
	return aa.a>bb.a;
}
//int maxn=-1;
//int getmx(int mm,int ans){
//	if(mm==0){
//		maxn=max(ans,maxn);
//		return ;
//	}
//	for(int i=1;i<=n;i++){
//		if(!num[i].vis&&mm>=num[i].w){
//			num[i].vis=1;
//			dfs(mm-num[i].w,ans+num[i].a);
//			num[i].vis=0;
//		}
//	}
//	return ;
//}
bool getans(){
	int m1=m,m2=m,real=0,maxx=0;
	for(int i=1;i<=n;i++){
		num[i].xjb=(num[i].a*1.0)/(num[i].w*1.0);
	}
	sort(num+1,num+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(m1>=num[i].w){
			m1-=num[i].w;
			real+=num[i].a;
		}
	}
	sort(num+1,num+1+n,cmp1);
	for(int i=1;i<=n;i++){
		if(m2>=num[i].w){
			m2-=num[i].w;
			maxx+=num[i].a;
		}
	}
	if(real>=maxx)return true;
	else return false;
}
void dfsw(int x){
	if(x==n+1){
		if(getans()){
			ans+=1;
			ans%=P;
		}
		return ;
	}
	num[x].w=1;
	dfsw(x+1);
	num[x].w=2;
	dfsw(x+1);
	return ;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n+1;i++)num[i].a=num[i].w=num[i].xjb=num[i].id=num[i].vis=0;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>num[i].a;
			num[i].id=i;
		}
		dfsw(1);
		cout<<ans<<"\n";
	}
	return 0;
 } 

