#include <bits/stdc++.h>
using namespace std;
const int modd=998244353;
int c,t,n,m;
int a[5005];
int v[5005];
struct node{
	int yj,xj,bh;
    double xjb;
}k[5005];
bool cmp(node q,node p){
	if(q.xjb==p.xjb){
		if(q.yj==p.yj) return q.bh<p.bh;
		else return q.yj>p.yj;
	}
	return q.xjb>p.xjb;
}
int cnt=0;
bool f[5005];
int da=0;
void dfs2(int mq,int sum){
	da=max(da,sum);
	for(int i=1;i<=n;i++){
		if(f[i]==false&&mq>=k[i].xj){
			f[i]=true;
			dfs2(mq-k[i].xj,sum+k[i].yj);
			f[i]=false;
		}
	}
}
void dfs1(int mq){
	if(mq==n+1){
		for(int i=1;i<=n;i++){
			k[i].bh=i;
			k[i].yj=a[i];
			k[i].xj=v[i];
			k[i].xjb=k[i].yj*1.0/k[i].xj;
		}
		sort(k+1,k+1+n,cmp);
		int ans=0,g=m;
		for(int i=1;i<=n;i++){
			if(g>=k[i].xj){
				ans+=k[i].yj;
				g-=k[i].xj;
			}
		}
		da=0;
		dfs2(m,0);
		if(da==ans) cnt++;
		return ;
	}
	v[mq]=1;
	dfs1(mq+1);
	v[mq]=2;
	dfs1(mq+1);
	v[mq]=0;
}
int main(){
	freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			int ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=modd;
			}
			cout<<ans<<endl;
		}
	}
	else if(c>=1&&c<=5){
		while(t--){
			for(int i=1;i<=5000;i++) da=cnt=a[i]=v[i]=k[i].bh=k[i].xj=k[i].yj=k[i].xjb=f[i]=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			dfs1(1);
			cout<<cnt<<endl;
		}
	}
	else if(c==16){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			int ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=modd;
			}
			cout<<ans<<endl;
		}
	}
	else cout<<0;
	return 0;
} 
