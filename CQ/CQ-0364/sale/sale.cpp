#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int n,m,ans;
int a[5005];
const int ft=998244353;
int fo(int u){
	if(u==0) return 1;
	if(u==1) return 2;
	int tmp=fo(u/2)%ft;
	if(u%2==0) return (tmp*tmp)%ft;
	else return (((tmp*tmp)%ft)*2)%ft;
}
int v[105];
double w[105];
int vis[105];
struct h{
	int vv,id;
	double ww;
}o[105];
bool cmp(h s1,h s2){
	if(s1.ww==s2.ww){
		if(a[s1.id]==a[s2.id]){
			return s1.id<s2.id;
		}
		return a[s1.id]>a[s2.id];
	}
	return s1.ww>s2.ww;
}
void dfs(int u){
	if(u>n){
		for(int i=1;i<=n;i++){
			o[i].vv=v[i];
			o[i].ww=w[i];
			o[i].id=i;
			vis[i]=0;
		}
		sort(o+1,o+n+1,cmp);
		int je=0;
		for(int i=1;i<=n;i++){
			if(je+o[i].vv<=m){
				je+=o[i].vv;
				vis[i]=1;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				for(int k=1;k<=n;k++){
					if(vis[i]==1&&vis[j]==1&&vis[k]==0){
						if(a[i]+a[j]<a[k]&&v[i]==1&&v[j]==1&&v[k]==2){
							return;
						}
					}
				}
			}
		}
		ans++;
		ans=ans%ft;
		return;
	}else{
		v[u]=1;
		w[u]=1.0*a[u];
		dfs(u+1);
		v[u]=2;
		w[u]=1.0*a[u]/2;
		dfs(u+1);
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	if(1<=C&&C<=6){
		while(T--){
			cin>>n>>m;
			ans=0;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			dfs(1);
			cout<<ans<<"\n";
		}
	}else if(C==14||C==15||(7<=C&&C<=9)){
		while(T--){
			int sum=0,mx=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				mx=max(mx,a[i]);
			}
			for(int i=1;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					if(a[i]+a[j]>=mx&&1.0*a[j]>(1.0*mx/2.0)){
						sum=(sum+(fo(i-1)%ft))%ft;
					}
				}
			}
			sort(a+1,a+n+1);
			for(int i=1;i<=n;i++){
				int ss=1;
				for(int j=n;j>=1;j--){
					if(i!=j){
						if(a[j]+a[j-1]<=a[i]){
							ss*=2;
							ss%=ft;
						}else if(a[j]<=1.0*a[i]){
							ss*=1;
						}else{
							ss=0;
						}
					}
				}
				sum+=ss;
			}
			cout<<sum<<"\n";
		}
	}else if(C==16){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			int pp=fo(n)%ft;
			cout<<pp<<"\n";
		}
	}else if(C==17){
		while(T--){
			cin>>n>>m;
			int tt,mi=1e18;
			double ww=1.0*(1e18);
			for(int i=1;i<=n;i++){
				cin>>a[i];
				mi=min(mi,a[i]);
			}
			int pp=fo(n)%ft;
			pp=(pp-n+ft)%ft;
			for(int i=1;i<=n;i++){
				ww=1.0*(1e18);
				for(int j=1;j<=n;j++){
					double www=a[j]/(1+(i!=j));
					if(www<ww){
						ww=www;
						tt=a[j];
					}else if(www==ww){
						tt=min(tt,a[j]);
					}
				}
				if(tt==mi) pp++;
			}
			cout<<pp<<"\n";
		}
	}else if(C==18){
		
	}
	return 0;
}
