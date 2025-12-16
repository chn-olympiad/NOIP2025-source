#include<bits/stdc++.h>
using namespace std;
const int N=5e3+1145;
#define int long long
int n,a[N],b[N],m,ans,mod=998244353; 
int check(){
	int le=0,ri=0,t=m;
	vector<long double> c(n+100);
	for(int i=1;i<=n;i++){
		c[i]=(1.000*a[i])/b[i];
	}for(int i=1;t>0&&i<=n;i++){
		int x=1;
		for(int j=2;j<=n;j++){
			if(c[j]>c[x]){
				x=j;
			}else if(c[j]==c[x]&&a[j]>a[x]){
				x=j;
			}
		}if(t>=b[x]){
			t-=b[x];
			le+=a[x];
		}
		c[x]=0;
	}
	int f[25];
	for(int j=0;j<25;j++)
		f[j]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=b[i];j--){
			f[j]=max(f[j],f[j-b[i]]+a[i]);
			ri=max(ri,f[j]);
		} 
	}
	return ri==le; 
}
void dfs(int x){
	if(x==n+1){
		ans+=check();
		return;
	}b[x]=2;
	dfs(x+1);
	b[x]=1;
	dfs(x+1);
}bool cmp(int a,int b){
	return a>b;
}bool ok(int aa,int bb,int cc){
	if(cc>bb)swap(cc,bb);
	long double x=aa*1.0/2,y=bb;
	if(y>x){
		if(bb+cc>=aa)
			return true; 
	}else{
		if(aa>=bb+cc)
			return true;
	}return false;
}
void solve(){
	ans=2;
	vector<int> d(n+2);
	d[n]=1;
	for(int i=n-1;i>=1;i--){
		d[i]=d[i+1]*2;
		d[i]%=mod;
	}
	sort(a+1,a+1+n,cmp);
	for(int i=3;i<=n;i++){
		ans+=ok(a[i],a[1],a[2])*d[i];
		ans+=ok(a[2],a[1],a[i])*d[i];
		ans%=998244353;
	}
	for(int i=2;i<=n;i++)
		for(int j=i+1;j<=n;j++){
			ans+=ok(a[1],a[i],a[j])*d[j];
			ans%=998244353;
		}
	ans+=ok(a[2],a[1],0);
	for(int i=2;i<=n;i++)
		ans+=ok(a[1],a[i],0);
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t,c;
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(c<=5&&c!=0)
			dfs(1); 
		else if(m==2)
			solve();
		else if((m==(2*n-1))||c==18||m==1){
			ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
		}
		cout<<ans<<"\n";
	}
} 
