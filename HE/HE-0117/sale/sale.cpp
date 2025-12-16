#include<bits/stdc++.h>
using namespace std;
long long a[21011];
int n,m;
const long long p=998244353;
long long ksm(int k,int x){
	long long w=1;
	while(x){ 
		if(x&1){
			w*=k;
			w%=998244353;
		}
		k*=k;
		x>>=1; 
		k%=998244353;
	}
	return w%p;
}
/*long long c[101010];
void __get{
}*/
struct re{
	int a,i;
}d[101010];
long long ans;
bool cmp(re a,re b){
	return a.a>=b.a;
}
int w[101011];
void dfs(int i){
	if(i==n+1){
		//double d[10101];
		//int d[10101];
		for(int j=1;j<=n;j++){
			if(w[i]==1)d[i].a=a[i]*2;
			else d[i].a=a[i];
			d[i].i=i;
		}
		int v=m;
		sort(d+1,d+n+1,cmp);
		long long sum=0;
		for(int i=1;i<=n;i++){
			long long *l=upper_bound(a+1,a+n+1,a[d[i].i]+a[d[i].i-1]);
			long long *r=lower_bound(a+1,a+n+1,2*a[d[i].i]);
			long long x=l-a,y=r-a-1;
			if((x)<=(y)){
				ans--;break;
			}
		}
		ans++;
	}else {
		w[i]=1;
		dfs(i+1);
		w[i]=2;
		dfs(i+1);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int T;
	int c;
	cin>>c;
	cin>>T;
	while(T--){
	
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		//int k=m-n;
		//long long ans=ksm(2,n);
		sort(a+1,a+n+1);
	/*	
		for(int i=2;i<=n;i++){
			long long p=a[i]+a[i-1];
			long long *l=upper_bound(a+1,a+n+1,a[i]+a[i-1]);
			long long *r=lower_bound(a+1,a+n+1,2*a[i]);
			long long x=l-a,y=r-a-1;
			if(l<=r){
				long long mo=m-4;
				for(int g=1;g<=min(k,r-l+1);g++){
					long long sum=1;
					long long sun=1;
					long long cnt=1;
					long long cmt=1;
					int ff=k-g;
					for(int j=1;j<=g;j++){
						sum*=j;
						sun*=(r-l+1-j+1);
					}
					for(int j=1;j<=ff;j++){
						cnt*=j;
						cmt*=
					}
				}
			}
		}
		cout<<ans<<'\n';
	*/
	if(n<=40)dfs(1),cout<<ans<<"\n";
	else {
		cout<<ksm(2,n)<<'\n';
	}
	//	cout<<2<<'\n';
	}
	return 0;
}
