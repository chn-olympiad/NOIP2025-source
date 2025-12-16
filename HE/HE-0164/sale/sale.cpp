#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m;
const int N=1e4;
const int mod=998244353;
int a[N],f[N],w[N],v[N],tmp[N],ans;
struct node{
	int id,yuan,fei;
	double bi;
}k[N];
bool cmp(node a,node b){
	if(a.bi>b.bi)return 1;
	else if(a.bi<b.bi)return 0;
	else{
		if(a.yuan>b.yuan)return 1;
		else if(a.yuan<b.yuan)return 0;
		else{
			if(a.id<b.id)return 1;
			else return 0;
		}
	}
}
void dfs(int i,int val){
	if(i>n)return;
	tmp[i]=val;
	if(i==n){
//		cout<<"111111"<<endl;
		for(int i=1;i<=n;i++){
			k[i].id=i;
			k[i].yuan=a[i];
			k[i].fei=tmp[i];
			k[i].bi=double(a[i])/double(tmp[i]);
		}
		sort(k+1,k+n+1,cmp);
//		for(int i=1;i<=n;i++){
//			cout<<tmp[i]<<' ';
//		}
//		cout<<endl<<endl;
//		for(int i=1;i<=n;i++){
//			int t=k[i].id;
//			cout<<t<<' '<<k[i].yuan<<' '<<k[i].fei<<' '<<k[i].bi<<endl;
//		}
		int W=m,an=0;
		for(int i=1;i<=n;i++){
			if(W>=k[i].fei){
				W-=k[i].fei;
				an+=k[i].yuan;
				//cout<<W<<' '<<an<<endl;
			}
		}
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=tmp[i];j--){
				f[j]=max(f[j-1],f[j]);
				f[j]=max(f[j],f[j-tmp[i]]+a[i]);
			}
		}
//		cout<<an<<' '<<f[m]<<endl;
		if(an==f[m]){
			ans++;
			ans%=mod;
		}
		return;
	}
	dfs(i+1,1);
	dfs(i+1,2);
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
  	freopen("sale.in","r",stdin);
  	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool flaga=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<n;i++){
			if(a[i]!=a[i+1]){
				flaga=0;
				break;
			}
		}
//		for(int i=1;i<=n;i++){
//			k[i].id=i;
//			k[i].yuan=a[i];
//		}
		ans=0;
		if(n<=40){
			dfs(0,0);
			cout<<ans%mod<<'\n';
			continue;
		}
		cout<<(1<<n);
	}
	return 0;
}
/*
0 1
3 2
1 3 5


*/

