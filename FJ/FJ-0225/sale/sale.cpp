#include<bits/stdc++.h>
using namespace std;
int a[5005];
int b[5005];
struct mode{
	int x,y;
	double z;
}c[5005];
bool cmp(mode x,mode y){
	if(x.z!=y.z)return x.z>y.z;
	return x.x>y.x;
}
bool cmp2(mode x,mode y){
	return x.x>y.x;
}
int n,m,ans,mod=998244353;
void dfs(int x){
	if(x==n+1){
		int m1=m;
		for(int i=1;i<=n;i++){
			c[i].x=a[i];
			c[i].y=b[i];
			c[i].z=a[i]*1.0/b[i];
		}
		sort(c+1,c+1+n,cmp);
		int ans1=0,ans2=0;
		for(int i=1;i<=n;i++){
			if(m1>=c[i].y){
				m1-=c[i].y;
				ans1+=c[i].x;
			}
			if(m1==0) break;
		}
		m1=m;
		sort(c+1,c+1+n,cmp2);
		for(int i=1;i<=n;i++){
			if(m1>=c[i].y){
				m1-=c[i].y;
				ans2+=c[i].x;
			}
			if(m1==0) break;
		}
		if(ans1>=ans2){
			ans%=mod;
			ans++;	
			ans%=mod;
		} 
		return; 
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	if(c<=5){
		while(t--){	
			cin>>n>>m;
			ans=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			dfs(1);
			cout<<ans<<"\n";
		}
	}
	else if(c==18){
		while(t--){
			cin>>n>>m;
			int s=1;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				s*=2;
				s%=mod;
			}
			cout<<s<<"\n";
		}
	}
	return 0;
} 
