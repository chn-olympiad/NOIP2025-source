#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
struct mkbk{
	int a,w,id;
	double b;
}p[11];
bool cmp1(mkbk a,mkbk b){
	if(a.b!=b.b)return a.b>b.b;
	if(a.a!=b.a)return a.a>b.a;
	return a.id<b.id;
}
bool cmp2(mkbk a,mkbk b){
	if(a.a!=b.a)return a.a>b.a;
	return a.w>b.w;
}
int c,t,n,m,pda;
int a[50001],ans;
double b[50001];
// 0 1yuan      1 2yuan   
void dfs(int x){
	if(x==n+1){
//		for(int i=1;i<=n;i++)
//		cout<<p[i].w<<' ';
//		cout<<endl;
		for(int i=1;i<=n;i++)
		p[i].b=double(p[i].a)*1.0/double(p[i].w);
//		for(int i=1;i<=n;i++)
//		cout<<p[i].b<<' ';
		sort(p+1,p+n+1,cmp1);
		int sum1=0,m1=m,mm=m,sum2=0;
		for(int i=1;i<=n;i++){
			if(m1-p[i].w>=0){
				sum1+=p[i].a;
				m1-=p[i].w;
			}
		}
		sort(p+1,p+n+1,cmp2);
//		bool pp=0;
//		int ww=0,vv;
//		for(int i=n;i>=1;i--){
//			if(pp)break;
//			ww+=p[i].w;vv+=p[i].a;
//			if(ww>m)break;
//			int hh=0,hhh=0;
//			for(int j=1;j<=i-1;j++){
//				hh+=p[j].w;
//				hhh+=p[j].a;
//				if(hh>m)break;
//				if(hh==ww&&vv>hhh){
//					pp=1;
//					break;
//				}
//			}
//		}
//		if(!pp)ans=(ans+1)%mod;
		for(int i=1;i<=n;i++){
//			cout<<p[i].a<<' ';
			if(mm-p[i].w>=0){
				mm-=p[i].w;
				sum2+=p[i].a;
			}
			else break;
		}
//		cout<<endl;
//		for(int i=1;i<=n;i++)
//		cout<<p[i].w<<' ';
//		cout<<endl;
//		cout<<sum1<<' '<<sum2<<' ';
		if(sum1>=sum2)ans=(ans+1)%mod;
//		cout<<ans<<endl;
//		cout<<endl;
		return;
	}
	else{
		p[x].w=1;
		dfs(x+1);
		p[x].w=2;
		dfs(x+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ans=0;
		pda=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&p[i].a);
			p[i].id=i;
			if(p[i].a==p[i-1].a)pda++;
		}
		if(pda==n-1){
			printf("%lld\n",(1<<n)-n);
			continue;
		}
		if(n<=20){
			dfs(1);
			printf("%d\n",ans);
			continue;
		}
	}
	return 0;
}
