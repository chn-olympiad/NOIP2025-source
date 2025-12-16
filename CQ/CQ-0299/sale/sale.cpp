#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int n,m,a[5005];
struct node{
	double shu;
	int id,yj,bl;
}c[5005];
bool cmp(node l,node r){
	if(l.shu==r.shu){
		return l.yj>r.yj;
	}
	return l.shu>r.shu;
}
int qiu(){
	int kl=m;
	int cnt=0;
	for(int i=1;i<=n;i++){
		if(kl>=c[i].bl){
			kl-=c[i].bl;
			cnt+=c[i].yj;
		}
	}
	return cnt;
}
namespace bl{
	int b[5005],bb[5005],answer=0;
	void dfs(int k){
		if(k==n+1){
			for(int i=1;i<=n;i++){
				c[i].shu=a[i]*1.0/(b[i]+1);
				c[i].id=i;
				c[i].yj=a[i];
				c[i].bl=(b[i]+1);
			}
			sort(c+1,c+1+n,cmp);
			for(int i=0;i<=m;i++){
				bb[i]=0;
			}
			for(int i=1;i<=n;i++){
				for(int j=m;j>=b[i]+1;j--){
					bb[j]=max(bb[j],bb[j-(b[i]+1)]+a[i]);
				}
			}
			
			if(bb[m]==qiu()){
				answer++;
				answer%=mod;
			}
			return ;
		}
		b[k]=0;
		dfs(k+1);
		b[k]=1;
		dfs(k+1);
		b[k]=0;
	}
	int main(){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		answer=0;
		dfs(1);
		cout<<answer<<'\n';
		return 0; 
	}
}
namespace Axz{
	int ksm(int x,int y){
		int res=1;
		while(y){
			if(y&1)res=res*x%mod; 
			x=x*x%mod;
			y>>=1; 
		}
		return res;
	}
	int main(){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<ksm(2,n)<<'\n';
		return 0;
	}
}
namespace Bxz{
	int jc[5005]; 
	int ksm(int x,int y){
		int res=1;
		while(y){
			if(y&1)res=res*x%mod; 
			x=x*x%mod;
			y>>=1; 
		}
		return res;
	} 
	int main(){
		cin>>n>>m;
		jc[0]=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			jc[i]=jc[i-1]*i%mod;
		}
		int ans=1;
		for(int i=1;i<=n;i++){//ÓÐi¸ö1; 
			int kl=(jc[n]*ksm(jc[n-i],mod-2)%mod)*ksm(jc[i],mod-2)%mod;
			if(m<=i){
				ans+=kl;
			}
			else if(m%2==i%2){
				ans+=kl;
			}
			ans%=mod;
		}
		cout<<ans<<'\n';
		return 0;
	}
}
namespace er{
	int ksm(int x,int y){
		int res=1;
		while(y){
			if(y&1)res=res*x%mod; 
			x=x*x%mod;
			y>>=1; 
		}
		return res;
	} 
	int main(){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		for(int i=1,j=n;i<j;i++,j--){
			swap(a[i],a[j]);
		}
		int ans=0;
		if(a[1]/2>=a[2]){
			int x=1;
			while(x<=n && a[x]==a[1])x++;
			x--;
			for(int i=1;i<=x;i++){
				ans+=ksm(2,n-i);
				ans%=mod;
			} 
		}
		
		for(int i=1;i<=n;i++){
			if(a[1]/2>=a[i]){
				break;
			}
			for(int j=i+1;j<=n;j++){
				if(a[i]+a[j]<=a[i])break;
				ans+=ksm(2,n-j);
				ans%=mod;
			}
		}
		cout<<ans<<'\n';
		return 0;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		if(c<=5){
			bl::main();
		}
		if((c>=10 && c<=12) || (c>=19 && c<=20)){
			Bxz::main();
		}
		if(c==18){
			Axz::main();
		}
		if((c>=7 && c<=9) || (c>=14 && c<=15)){
			er::main();
		}
	}
	return 0;
}
/*
24pts
7 1
3 2
5 3 8
7 1
20 2
387898093 303207301 237306836 387898093 227471226 303207301 203967393 236808433 208224038 260175360 345421416 224573309 308942665 208224038 394396245 85246056 449146618 376245231 225408014 19247188
1048420
*/
