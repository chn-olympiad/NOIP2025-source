#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
}
//把时间调对了(真的调对了吗)
//暴力应该20pts?希望有20pts 
//不对啊,达到最大价格的那个最大价格怎么算 
//好像只能再暴搜一次了,时间复杂度先不管 
//好吧只能12pts 
//右边的在吃牛肉干,太香了 
//哎,怎么跑这么快,20pts有希望啊 
int n,m,ans;
struct node{
	int val,w,xjb;
}a[5005],b[5005];
bool cmp(node u,node v){
	if(u.xjb==v.xjb)return u.val>v.val;
	else return u.xjb>v.xjb;
}
int ma=0;
void dfs2(int x,int s,int mny){
	if(x>n){
		ma=max(ma,s);
		return ;
	}
	if(mny>=b[x].w)dfs2(x+1,s+b[x].val,mny-b[x].w);
	dfs2(x+1,s,mny);
} 
void dfs1(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			b[i]=a[i];
		}
		sort(b+1,b+n+1,cmp);
		int mny=m,res=0;
		for(int i=1;i<=n;i++){
			if(mny>=b[i].w)mny-=b[i].w,res+=b[i].val;
		}
		ma=0;
		dfs2(1,0,m);
		if(res==ma)ans++;
		return ;
	}
	a[x].w=1;
	a[x].xjb=2*a[x].val/a[x].w;
	dfs1(x+1);
	a[x].w=2;
	a[x].xjb=2*a[x].val/a[x].w;
	dfs1(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read(),t=read();
	while(t--){
		ans=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			a[i].val=read();
			a[i].w=a[i].xjb=0;
		}
		dfs1(1);
		cout<<ans<<"\n";
	}
	return 0;
}

