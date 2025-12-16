#include<iostream>
#include<vector>
#include<cstring>
#include<algorithm>
#define ll long long
using namespace std;
#define MAX 1010
const ll mod=998244353;
ll in[MAX],in2[MAX];
ll dp[MAX][MAX];
ll c[MAX][MAX];//I C J
ll e2[MAX];//2^x
int n,m,t,op;
void js(){
	for(int i=0;i<=n;i++){
		c[i][0]=1;c[i][i]=1;
	}
	for(int i=2;i<=n;i++){
		for(int j=1;j<i;j++){
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
		}
	}
	e2[0]=1;
	for(int i=1;i<=n;i++){
		e2[i]=(e2[i-1]<<1)%mod;
	}


/*
	for(int i=0;i<n;i++){
		for(int j=0;j<=n;j++){
			printf("%3lld",c[i][j]);
		}
		cout<<endl;
	}
	for(int i=0;i<=n;i++){
		printf("%d%3lld\n",i,e2[i]);
	}
	cout<<endl<<endl;
*/
}
void print(){
	cout<<"   ";
	for(int i=0;i<=m;i++){
		printf("%3d",i);
	}cout<<endl;
	for(int i=0;i<=m;i++){
		printf("%3d",i);
		for(int j=0;j<=m;j++){
			printf("%3lld",dp[i][j]);
		}cout<<endl;
	}
}

int finds(int num){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)>>1;
		if(in[mid]<num){
			r=mid;
		}else{
			l=mid+1;
		}
	}return l;
}


int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	n=1000;
	js();
	cin>>op>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>in2[i];in[i]=in2[i]<<1;
		}
		sort(in+1,in+1+n);sort(in2+1,in2+1+n);
		reverse(in+1,in+1+n);reverse(in2+1,in2+1+n);
		//for(int i=1;i<=n;i++){
		//	printf("%3lld%3lld\n",in[i],in2[i]);
		//}
		//dp[i][j]为队列1末尾为i，队列2末尾为j的情况
		for(int to2=1;to2<=n;to2++){
			int to1=m-1-2*to2;
			if(to1<=0) continue;
			//cout<<"to2="<<to2<<"to1="<<to1<<endl;
			//先计算i>j的情况(ok)
			for(int i=to1;i<=to1+to2;i++){
				dp[i][to1+to2]=c[i-1][to1-1];
			}
			for(int i=to2;i<=to1+to2;i++){
				dp[to1+to2][i]=c[i-1][to2-1];
			}
		}//now in to2=0
		int to1=m-1;
		dp[to1][0]=1;
		if(m-1%2==0){
			int to2=(m-1)/2;
			dp[0][to2]=1;
		}
		ll ans=0;
		//
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				if(i==j) continue;
				if(i>j){//i 后面全部都没有
					int k=finds(in2[i+1]*2-in[i]);//>
					//cout<<k<<endl;
					ans+=(e2[n-k]*dp[i][j])%mod;
				}else{
					int k=finds(in2[j+1]*2-in[i]);
					ans+=(e2[n-k]*dp[i][j])%mod;
				}
			}
		}
		//cout<<ans<<endl;
		cout<<(e2[n]-ans+mod)%mod<<endl;
		//print();
	}
	return 0;
}