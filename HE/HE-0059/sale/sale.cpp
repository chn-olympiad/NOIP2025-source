#include<bits/stdc++.h>
using namespace std;

int c,T,n,m,cnt;
int a[50005];
int f[505][505];
struct O{
	double bi;
	int yuan,now,id;
}b[1500];
vector<int> proce;
void dfs(int depth){
	if(depth==n){
		for(int i=0;i<n;i++){
			b[i].bi=double(a[i])/double(proce[i]);
			b[i].yuan=a[i];b[i].now=proce[i];
			b[i].id=i;
		}
		sort(b,b+n,[&](O a,O b){
			if(a.bi==b.bi){
				if(a.yuan==b.yuan){
					return a.id<b.id;
				}else{
					return a.yuan>b.yuan;
				}
			}else{
				return a.bi>b.bi;
			}
		});
		int m2=m,money1=0,money2=0;
		for(int i=0;i<n;i++){
			if(m2>=b[i].now){
				m2-=b[i].now;
				money1+=b[i].yuan;
			}
		}
		memset(f,-0x3f,sizeof(f));
		f[0][0]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i-1].now;j--){
				f[i][j]=f[i-1][j];
				f[i][j]=max(f[i-1][j-b[i-1].now]+b[i-1].yuan,f[i][j]);
			}
		}
		money2=f[n][m];
		if(money1>=money2) cnt++;
		return;
	}
	proce.push_back(1);
	dfs(depth+1);
	proce.pop_back();
	proce.push_back(2);
	dfs(depth+1);
	proce.pop_back();
}
const long long mod=998244353ll;
long long ksm(int a,int k){
	if(k==0) return 1ll;
	if(k==1) return a;
	long long tmp=ksm(a,k>>1);
	long long res=(tmp*tmp)%mod;
	if(k&1) res=res*a;
	return res;
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	if(c==18){
		while(T--){
			cin>>n;
			cout<<ksm(2,n)<<"\n";
		}
	}else{
		while(T--){
			cin>>n>>m;cnt=0;
			memset(a,0,sizeof(a));
			for(int i=0;i<n;i++){
				cin>>a[i];
			}
			if(n<=10){
				dfs(0);
				cout<<cnt<<"\n";
			}
		}
	}
	return 0;
}
