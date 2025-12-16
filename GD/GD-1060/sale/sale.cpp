#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int cc,t,a[5010],b[5010],c[5010],n,m,ans;
int cmp(int a,int b){
	return a>b;
}
int qpow(int x,int d){
	int ans=1;
	while(d){
		if(d&1){
			ans=ans*x%mod;
		}
		x=x*x%mod;
		d>>=1;
	}
	return ans;
} 
int cmp1(int x,int y){
	double v=(double)a[x]/b[x],w=(double)a[y]/b[y];
	if(v==w){
		if(a[x]==a[y])return x<y;
		return a[x]>a[y];
	}
	return v>w;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			c[i]=i;
		///	cout<<b[i]<<" ";
		}
	//	cout<<endl;
		sort(c+1,c+n+1,cmp1);
		int w=m,sum=0,lst1=0,lst2=0,v=0;
		for(int i=1;i<=n;i++){
			if(w>=b[c[i]]){
				w-=b[c[i]];
				sum+=a[c[i]];
				if(b[c[i]]==1){
					lst2=lst1;
					lst1=a[c[i]];
				}
			}
			else{
				if(b[c[i]]==2){
					v=max(v,a[c[i]]);
				}
			}
		}
		if(v){
			if(w==1&&lst1&&!lst2&&lst1<v)return ;
			if(w==0&&lst1&&lst2&&lst1+lst2<v)return ;
		}
		//cout<<1<<endl;
		ans++;
		return ;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
void solve(){
	ans=0;
	dfs(1);
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;
	while(t--){
		cin>>n>>m;
		int fl=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1&&a[i]!=a[i-1])fl=1;
		} 
		if(!fl){
			cout<<qpow(2,n)<<endl;
			continue;
		}
		if(m==2*n-1){
			cout<<qpow(2,n)<<endl;
			continue;
		}
		sort(a+1,a+n+1,cmp);
		if(m==2*n-2){
			if(n==1){
				cout<<2<<endl;
			}
			else{
				if(a[n]>a[n-1]/2&&a[n-1]>a[n]){
					cout<<(qpow(2,n)-1+mod)%mod<<endl;
				}
				else{
					cout<<qpow(2,n)<<endl;
				}
			}
			continue;
		}
		if(n<=10){
			solve();
			continue;
		}
	/*	if(m==2){
			
		}
		a[n+1]=0;
		
		for(int i=1;i<=n;i++){
			if
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n+1;j++){
				for(int k=i-1;k>=1;i--){
					if(a[k]/2<a[i]&&a[k]>a[i]+a[j]){
						ans=(ans-cl(i,j,k)+mod)%mod;
					}
				}
			}
		}
		cout<<ans<<endl;*/
	}
}
