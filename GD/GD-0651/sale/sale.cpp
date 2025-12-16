#include<bits/stdc++.h>
using namespace std;
const int modd=998244353;
int n,m,a[50005],c,t,ans;
struct goods{
	int price;
	long long ap;
	bool b;
}sup[50005];
bool price[50005];
bool cmp1(goods g1,goods g2){
	if(g1.ap==g2.ap)return g1.price>=g2.price;
	return g1.ap>g2.ap;
}
bool cmp2(int a1,int a2){
	return a1>=a2;
}
int pow2(int num){
	int ls=1;
	for(int i=1;i<=n;i++)ls=(ls*2)%modd;
	return ls;
}
void solve_a(){
	printf("%d\n",pow2(n));
}
void check(){
	//for(int i=1;i<=n;i++)cout<<price[i]<<' ';
	//cout<<endl;
	int p1=0,p2=0;
	for(int i=1;i<=n;i++){
		sup[i].price=a[i];
		sup[i].ap=a[i];
		if(!price[i])sup[i].ap*=2;
		sup[i].b=price[i];
	}
	sort(sup+1,sup+1+n,cmp1);
	int mm=m;
	for(int i=1;i<=n;i++){
		if(mm==0)break;
		if(sup[i].b&&mm==1)continue; 
		p1+=a[i];
		mm--;
		if(sup[i].b)mm--;
	}mm=m;
	for(int i=1;i<=n;i++){
		if(mm==0)break;
		if(sup[i].b&&mm==1)continue; 
		p2+=sup[i].price;
		mm--;
		if(sup[i].b)mm--;
		
	}//for(int i=1;i<=n;i++)cout<<sup[i].ap<<' ';cout<<'\n';
	if(p1==p2)ans++;
	//cout<<p1<<' '<<p2<<'\n';
	return ;
}
void dfs(int nn){
	if(nn==n){
		check();
		return ;
	}
	price[nn+1]=0;
	dfs(nn+1);
	price[nn+1]=1;
	dfs(nn+1);
}
void solve_dfs(){
	sort(a+1,a+n+1,cmp2);
	ans=0;
	dfs(0);
	printf("%d\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%d",a+i);
		if(c==18)solve_a();
		if(c<=5)solve_dfs();
	}
} 
