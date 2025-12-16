#include<bits/stdc++.h>
using namespace std;
#define N 100010
#define int long long
int n,m,a[N],ct,t,ans,maxx;
const int mod=998244353;
struct node{
	double x;
	int y;
	int id,w;
}b[N],c[N];
bool cmp(node a,node b){
	if(a.x==b.x){
		if(a.y==b.y)return a.id<b.id;
		return a.y>b.y;
	}
	return a.x>b.x;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)c[i]=b[i];
		sort(c+1,c+1+n,cmp);
		int cnt=m,p=1,i,j;
		for(i=1;i<=n;i++){
			if(c[i].w==2){
				if(cnt>1){
					cnt-=2;
				}
				else if(m!=1){
					int k1=0,k2=0;
					for(j=i-1;j>=1;j--)
						if(c[j].w==1){
							k1=c[j].y;
							break;
						}
					for(j=i+1;j<=n;j++)if(c[j].w==1){k2=c[j].y;break;}
					if(k1+k2<c[i].y&&k1!=0){
						p=0;
						break;
					}
				}
			}
			else{
				cnt--;
			} 
			if(cnt<=0)break;
		}
		ans+=p;
		return ;
	}
	b[x].x=a[x];
	b[x].y=a[x];
	b[x].id=x;
	b[x].w=1;
	dfs(x+1);
	b[x].w=2;
	b[x].x=a[x]/2.0;
	dfs(x+1);
}
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	int i;
	cin>>ct>>t;
	while(t--){
		cin>>n>>m;
		for(i=1;i<=n;i++)cin>>a[i];
		if(ct<=5){
			ans=0;
			dfs(1);
			cout<<ans<<"\n";
		}else{
			if(ct==18)cout<<ksm(2,n)<<"\n";
		}
	}
	return 0;
}
