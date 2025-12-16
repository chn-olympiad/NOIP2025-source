#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e4+10;
const ll mod=998244353;
const ll INF=0x7fffffff;
ll n,m,bk[N],a[N],C,T,ans,val1,val2;
pair<ll,ll>c[N];
pair<pair<float,ll>,ll>b[N];
ll qsm(int a,int b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
bool cmp(pair<pair<float,ll>,ll>a,pair<pair<float,ll>,ll>b){
	return a>b;
}
bool cmp2(pair<int,int> a,pair<int,int> b){
	return a>b;
}
int dfs(int i,int w,int v){
	if(w>m||i>n)return 0;
	int v1,v2;
	v1=max(v,dfs(i+1,w+c[i].second,v+c[i].first));
	v2=max(v,dfs(i+1,w,v));
	return max(v1,v2);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		int flag=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]&&i>=2)flag=0;
		}
		if(flag){
			cout<<qsm(2,n)<<endl;
			return 0;
		}
		for(int st=(1<<n)-1;st>=0;st--){
			val1=0,val2=0;
			for(int i=1;i<=n;i++){
				b[i]={{a[i]/(((st>>(i-1))&1)+1),a[i]},-i};
				c[i]={a[i],((st>>(i-1))&1)+1};
			}
			sort(b+1,b+n+1,cmp);
			sort(c+1,c+1+n,cmp2);
			int w=0,t=1;
			for(int i=1;i<=n;i++){
				if(w+((st>>(-b[i].second-1))&1)+1<=m)w+=((st>>(-b[i].second-1))&1)+1,val1+=a[-b[i].second];
			}
			w=0;
			val2=dfs(0,0,0);
			if(val1==val2)ans++;
		}
		cout<<ans%mod<<endl;
	} 
	
	fclose(stdin);
	fclose(stdout);
	return 0;
	//虽然暴力也不对，但是能给我过几个点吗ovo 
}
