#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=998244353; 
int n,m,a[N],arr[N],ans,myq[N],mx,moo;
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod,b/=2;
	}
	return res;
}
//bool vis[N];
//void dfs2(int k){
//	if(k>n){
//		int tmp1=0,tmp2=0;
//		for(int i=1;i<=n;i++)
//			if(vis[i])tmp1+=myq[i],tmp2+=a[i];
//		if(tmp1<=m)mx=max(mx,tmp2);
//	}
//	vis[k]=true,dfs2(k+1);
//	vis[k]=false,dfs2(k+1); 
//}
//bool check(){
//	for(int i=1;i<=n;i++)myq[i]=a[i]/arr[i];
//	sort(myq+1,myq+n+1);
//	int tmp=m,ans=0;
//	for(int i=n;i;i--)
//		if(tmp>=myq[i])tmp-=myq[i],ans+=a[i];
//		else break;
//	mx=0,dfs2(1);
//	return ans>=mx;
//}
//void dfs(int k){
//	if(k>n){moo+=check();return;}
//	arr[k]=1,dfs(k+1);
//	arr[k]=2,dfs(k+1);
//}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int t; cin>>t>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1);
		int ans=ksm(2,n);
		if(a[1]==a[n]||m==2*n-1)cout<<ans<<'\n';
		else if(m==2){
			for(int i=1;i<=n;i++){
				int pos=upper_bound(a+1,a+i,a[i]/2)-a;
				if(pos<i)ans-=ksm(2,n-(i-pos+1));
			}
			cout<<ans<<'\n';
		}else cout<<ans<<'\n';
	}
	return 0;
}
