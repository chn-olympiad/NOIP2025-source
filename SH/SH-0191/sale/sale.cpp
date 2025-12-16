#include<bits/stdc++.h> 
using namespace std;
#define int long long
#define pii pair<int,int>
const int N=5e3+10,mod=998244353;
int n,m,a[N],tot;
int pl[N],jc[N],ijc[N];
int fp(int x,int y){
	if(y==0)return 1;
	int z=fp(x,y>>1);
	z=z*z%mod;
	if(y&1)return z*x%mod;
	return z;
}
int cp(int x,int y){
	if(x<0||y<0||x>y)return 0;
	return jc[y]*ijc[x]%mod*ijc[y-x]%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	pl[0]=1;
	for(int i=1;i<=5000;i++){
		pl[i]=2*pl[i-1]%mod;
	}
	jc[0]=ijc[0]=1;
	for(int i=1;i<=5000;i++){
		jc[i]=jc[i-1]*i%mod;
		ijc[i]=fp(jc[i],mod-2);
	}
//	cout<<cp(0,0);
	int cnt=0;
	int c,t;cin>>c>>t;
	while(t--){
		cnt++;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		a[0]=0x3f3f3f3f3f3f;
		int p=0,sum=0,ans=0;
		for(int i=1;i<=n;i++){
			while(a[p+1]*2>a[i]&&p<n){
				p++;
			}
		//	if(p>n)break;
			int now=n;
			//if(cnt==14)
			//	cout<<a[i]<<" "<<i<<" "<<p<<" "<<p-i-1<<endl;
			
			for(int j=i+1;j<=p;j++){
				if(a[j]>=a[i])continue;
				//if(a[j]>=a[p]*2)continue;
			//	if(cnt==14)cout<<j<<endl;
				while(a[now]+a[j]<a[i]&&now>=p){
					now--;
				}
				if(now<p)break;
				int num=0;
				for(int k=0;k<=j-i-1&&m-2-k-(i-1)>=0&&k<=j-i-1;k++){
					num=(num+cp(k,j-i-1)*cp(m-2-k-(i-1),i-1)%mod)%mod;
				}
					
				sum=(sum+num*pl[n-now])%mod;
//				if(cnt==14){
//					cout<<num<<endl;
//					cout<<" "<<j<<now<<endl; 	
//				}	
				
			}
		//	if(cnt==14)cout<<"|"<<sum<<endl;
		}
		ans=(pl[n]-sum+mod)%mod;
		cout<<ans<<endl;
//		if(cnt==14){
//			cout<<sum<<endl;
//			cout<<n<<m<<endl;
//			return 0;
//		}
	}
	return 0;
}
