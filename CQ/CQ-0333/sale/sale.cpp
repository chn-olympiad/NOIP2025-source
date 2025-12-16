#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int xj,num,arr,ys;
}b[25];
bool cmp(node t1,node t2){
	if(t1.xj!=t2.xj) return t1.xj>t2.xj;
	if(t1.arr!=t2.arr) return t1.arr>t2.arr;
	return t1.num<t2.num;
}
int tnum,t,n,m,ans,l1,l2,tot,my,now,a[5010],pri[25],f1[25],f2[25],sum[25];
void dfs(int d){
	if(d==n+1){
		l1=l2=0;
		for(int i=1;i<=n;i++){
			if(pri[i]==1) f1[++l1]=a[i];
			else f2[++l2]=a[i];
			b[i]={a[i]*(2/pri[i]),i,a[i],pri[i]};
		}
		sort(b+1,b+1+n,cmp);
		my=0;now=m;
		for(int i=1;i<=n;i++){
			if(now>=b[i].ys){
				now-=b[i].ys;
				my+=b[i].arr;
			}
		}
		sort(f1+1,f1+1+l1);
		for(int i=1,j=l1;i<=j;i++,j--) swap(f1[i],f1[j]);
		sort(f2+1,f2+1+l2);
		for(int i=1,j=l2;i<=j;i++,j--) swap(f2[i],f2[j]);
		for(int i=1;i<=l1;i++) sum[i]=sum[i-1]+f1[i];
		tot=0;
		int all=0;
		for(int i=0;i*2<=m&&i<=l2;i++) all+=f2[i],tot=max(tot,all+sum[min(l1,m-i*2)]);
		if(tot==my) ans++;
		return ;
	}
	pri[d]=1;
	dfs(d+1);
	pri[d]=2;
	dfs(d+1);
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(tnum<=5){
		dfs(1);
		cout<<ans<<"\n";
		return ;
	}
		
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	#define notd cin
	#define eep cout
	#define nkoj .tie(0)
	notd nkoj;eep nkoj;
	cin>>tnum>>t;
	while(t--) solve();
	return 0;
}
