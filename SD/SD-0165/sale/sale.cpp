#include <bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f*=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+ch-48;
		ch=getchar();
	}
	return x*f;
}
const int mod=998244353;
int d,t,n,m;
long long ans;
int a[5005];
struct Node{
	int num;
	double z;
	int w;
}b[5005],c[5005];
bool cmp(Node x,Node y){
	if(x.z!=y.z)return x.z>y.z;
	else if(a[x.num]!=a[y.num])return a[x.num]>a[y.num];
	else return x.num<y.num;
}
long long dp[10005];
void dfs(int num,int w){
	b[num].z=a[num]/(1.0*w);
	b[num].num=num;
	b[num].w=w;
	if(num==n){
//		for(int i=1;i<=n;i++)cout<<b[i].num<<' ';
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--){
				dp[j]=max(dp[j],dp[j-b[i].w]+a[i]);
			}
		}
		int nm=m;
		long long tot=0;
		for(int i=1;i<=n;i++){
			c[i].num=b[i].num;
			c[i].w=b[i].w;
			c[i].z=b[i].z;
		}
		sort(c+1,c+1+n,cmp);
//		for(int i=1;i<=n;i++)cout<<b[i].num<<' ';
//		cout<<endl;
		for(int i=1;i<=n;i++){
			if(!nm)break;
			if(nm-c[i].w>=0){
				nm-=c[i].w;
				tot+=a[c[i].num];
//				cout<<b[i].num<<'-'<<tot<<'-'<<b[i].z<<' ';
			}
		}
//		cout<<endl;
//		cout<<dp[m]<<' '<<tot<<endl;
		if(dp[m]==tot){
			ans++;
			ans%=mod;
		}
		return ;
	}
	dfs(num+1,1);
	dfs(num+1,2);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	d=read(),t=read();
	while(t--){
		ans=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		dfs(1,1);
		dfs(1,2);
		printf("%d\n",ans);
	}
	return 0;
}
