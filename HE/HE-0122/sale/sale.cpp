#include<bits/stdc++.h>
using namespace std;
const int N=5e4+4,mod=998244353;
long long maxx=0,ans=0;
struct sj{
	int a,w;
	double xjb;
}a[N];
bool cmp(sj x,sj y){
	if(x.xjb==y.xjb) return x.a>y.a;
	else return x.xjb>y.xjb;
}
int zhs(int cs){
	for(int i=1;i<=cs;i++){
		cs=cs*i%mod;
	}
	return cs;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].a;
			a[i].w=1;
			a[i].xjb=a[i].a/a[i].w;
		} 
		sort(a+1,a+1+n,cmp);
		maxx=0,ans=0;
		for(int i=1;i<=m;i++) ans+=a[i].a;
		int cs=abs(n-m);
		cs=zhs(cs);
		cout<<cs<<'\n';
	}  
	return 0;
} 
/*
你怎么上来就卖糖果给我啊，OI里面不是这样的
你应该平时多跟我互动，提升我的好感度
最后在一个特殊的日子(Nov29,2025)跟我有特殊互动(noip)
然后才能看我的特殊CG啊，你怎么上来就卖糖果给我啊
OI里不是这样的，我不接受！！！！ 
*/
