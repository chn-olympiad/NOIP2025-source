#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353,N=5010;
int c,t,n,m,cnt,cnt2,ans,flag;
int a[N];
struct node{
	float xjb;
	int yj,id,xj;
}b[N];
bool cmp5(node u,node v){
	if(u.xjb==v.xjb&&u.yj!=v.yj){
		return u.yj>v.yj;
	}
	else if(u.xjb==v.xjb&&u.yj==v.yj)
		return u.xjb>v.xjb;
	else return u.id<v.id;
}
void dfs2(int x,int max1){
	if(x==n+1){
		if(cnt2>max1){
			flag=1;
			return ;
		}
	}
	for(int i=1;i<=n;i++){
		cnt2+=b[i].yj;
		dfs2(x+1,max1);
		if(flag==1){
			break;
		}
		cnt2-=b[i].yj;
	}
}
bool check(){
	for(int i=1;i<=n;i++){
		if(a[i]==1){
			b[i].xjb=b[i].yj;
		}else {
			b[i].xjb=(float)b[i].yj/2;
		}
	}
	sort(b+1,b+1+n,cmp5);
	for(int i=1;i<=n;i++){
		if(m>=b[i].xj){
			m-=b[i].xj;
			cnt+=b[i].yj;
		}
	}
	//ÊÇ·ñ×î´ó£¿
	flag=0;
	dfs2(1,cnt);
	if(flag==1) return true;
	else return false;
}
void dfs(int x){
	if(x==n+1){
		if(check()) ans=(ans+1)%mod;
		return ;
	}
	for(int i=1;i<=2;i++){
		a[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>b[i].yj;
			b[i].id=i; 
		}
		long long ans=1;
		for(int i=1;i<=n;i++){
			ans=(ans*2)%mod;
		}
//		dfs(1);
		cout<<ans<<endl;
		memset(a,0,sizeof a);
		for(int i=1;i<=n;i++){
			b[i].xj=b[i].xjb=b[i].id=b[i].yj=0;
		}
	}
	return 0;
}
