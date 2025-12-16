#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+10;
const int mod=998244353;
int n,m;
int a[maxn],cnt,frc[maxn],inv[maxn],pw[maxn];
int pl[maxn],sum[maxn],d[maxn];
int c(int x,int y){
	if (x<y||x<0||y<0)return 0;
	return frc[x]*inv[x-y]%mod*inv[y]%mod;
}
struct node{
	int x,op,id;
}b[maxn*2];
bool vis[maxn];
int ksm(int a,int b){
	int res=1;
	for (;b;b>>=1,a=a*a%mod){
		if (b&1)res=res*a%mod;
	}
	return res;
}
bool cmp(node a,node b){
	if (a.x==b.x){
		if (a.op==b.op)return a.id<b.id;
		return a.op>b.op;
	}
	return a.x>b.x;
}
void work(){
	cin>>n>>m;
	cnt=0;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		b[++cnt]=(node){a[i]*2,0,i};
		b[++cnt]=(node){a[i],1,i};
		vis[i]=0;
	}
	sort(b+1,b+cnt+1,cmp);
	int x=-1,y=-1,ans=0;
	//y ÍêÕû x-y ¿ç¹ý
	//x+y-(x-y)
	int p=0; 
	for (int i=cnt;i>=1;i--){
		pl[i]=p;
		if (!b[i].op)p++;
	}
	for (int i=1;i<=cnt;i++){
		if (!b[i].op)sum[i]=(sum[i-1]+pw[pl[i]])%mod;
		else sum[i]=sum[i-1];
		d[i]=b[i].x;
	}
	for (int i=1;i<=cnt;i++){
		if (b[i].op)y++,vis[b[i].id]=0;
		else x++,vis[b[i].id]=1;
		if (b[i].op==1){
			int vv=x-y;
			for (int k=i-1;k>=1;k--){
				if (1-vv+(m-2)-y>y)break;
				if (vis[b[k].id]){
					int cc=0,tt=0;
					for (int j=1-vv+(m-2)-y;j<=y;j++){
						int l=(m-2)-(y+j);
						cc=(cc+c(y,j)*c(vv-1,l))%mod;
					}
					int p=upper_bound(d+1,d+cnt+1,b[i].x*2-b[k].x,greater<int>())-d;
					tt=(sum[cnt]-sum[p-1]+mod)%mod;
//					for (int j=i+1;j<=cnt;j++){
//						if (!b[j].op){
//							if(b[i].x*2-b[k].x>b[j].x)
//								tt=(tt+pw[pl[j]]%mod)%mod;
//						}
//					}
					if (b[i].x*2>b[k].x)tt++;
					ans=(ans+cc*tt%mod)%mod;
					vv--;
				}
			}
		}
	}
	cout<<(pw[n]-ans+mod)%mod<<'\n';
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t=1,c;
	cin>>c>>t;
	pw[0]=inv[0]=frc[0]=1;
	for (int i=1;i<maxn;i++)frc[i]=frc[i-1]*i%mod,pw[i]=pw[i-1]*2%mod;
	inv[maxn-1]=ksm(frc[maxn-1],mod-2);
	for (int i=maxn-2;i>=1;i--)inv[i]=(inv[i+1]*(i+1)%mod);
	while (t--){
		work();
	}
	return 0;
} 
/*
0 1
3 2
1 3 5
0 1
5 2
478470630 
339731517 
339731517
239235315 
100496202 
*/
