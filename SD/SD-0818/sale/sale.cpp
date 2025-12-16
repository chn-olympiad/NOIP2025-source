#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5005,mod=998244353;
int a[maxn];
int ksm(int aa,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*aa%mod;
		aa=aa*aa%mod;
		b>>=1;
	}
	return ans;
}
int f[maxn*2];
int xian[maxn];
struct node{
	double x;
	int yuan,xian,id;
}now[maxn];
int n,m;
bool cmp(node aa,node bb){
	if(aa.x!=bb.x) return aa.x>bb.x;
	if(aa.yuan!=bb.yuan) return aa.yuan>bb.yuan;
	return aa.id<bb.id;
}
int ans;
void dfs(int x,int num){
	xian[x]=num;
	if(x==n){
		for(int i=1;i<=n;i++){
			for(int j=m;j>=xian[i];j--){
				f[j]=max(f[j],f[j-xian[i]]+a[i]);
			}
		}
		for(int i=1;i<=n;i++) now[i]={a[i]*1.0/xian[i],a[i],xian[i],i};
		sort(now+1,now+n+1,cmp);
		double mm=m;
		int sum=0;
		for(int i=1;i<=n;i++){
			if(mm>=now[i].xian){
				sum+=now[i].yuan;
				mm-=now[i].xian;
			}
		}
		/*
		for(int i=1;i<=n;i++) cout<<xian[i]<<" ";
		cout<<endl;
		cout<<sum<<" "<<f[m]<<endl;
		*/
		if(sum==f[m]){
			ans=(ans+1)%mod;
		}
		for(int i=1;i<=n;i++){
			now[i]={0,0,0,0};
		}
		for(int j=1;j<=m;j++){
			f[j]=0;
		}
		return ;
	}
	dfs(x+1,1);
	dfs(x+1,2);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
//		init();
		ans=0;
		cin>>n>>m;
		bool flag=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1&&a[i]!=a[i-1]) flag=0;
		}
		if(m==2*n-1||flag){//8
			cout<<ksm(2,n)<<'\n';
			continue;
		}
		//20
		dfs(1,1);
		dfs(1,2);
		cout<<ans<<endl;
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
