#include<iostream>
#include<algorithm>
using namespace std;
const int maxn=5010;
const int mod=998244353;
int c,t,n,m;
long long ans;
int A[maxn],qian[maxn];
int er_fen(double u){
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)/2;
		if(u>=A[mid]){
			r=mid-1;
		}
		else
		l=mid+1;
	}
	return l;
}
long long pow(long long x,int y){
	if(y==0)return 1;
	long long sum=pow(x,y/2);
	sum=(sum*sum)%mod;
	if(x%2==1){
		sum=(sum*x)%mod;
	}
	return sum;
}
bool sum(int a,int b){
	return a>b;
}
long long solve(int u,int deep){
	int where=er_fen(A[u]/2.0)-1; 
	long long a=0;
	if(where<m||where-deep==min(n,m)&&A[u]==A[min(n,m)]){
		a+=qian[u-1-deep]*(pow(2,max(n-m-deep,0)));
		a=a%mod;
	}
	else if(m<n&&A[min(n,m)+1]==A[u]){
		a+=pow(2,max(n-m-deep-1,0));
		a=a%mod;
		int w=er_fen(A[m+1]/2.0)-1;
		a+=pow(2,max(n-w,0))*pow(2,(u-1));
		for(int i=1;i<u;i++){
			w=er_fen(A[i]/2.0)-1;
			a+=pow(2,max(n-w,0))*pow(2,(i-1));
		}
		a=a%mod;
	}
	else if(A[u]==A[min(n,m)])
	a=1;
	return a;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>A[i];
		sort(A+1,A+n+1,sum);
		qian[0]=1;
		int many=0;
		for(int i=1;i<=n;i++){
			if(A[i]==A[i-1])many=many+1;
			else
			many=1;
			if(er_fen(A[i]/2.0)-1<=m)
			qian[i]=pow(2,i);
			else
			qian[i]=qian[i-1]+pow(2,many-1);
			
		}
		ans=pow(2,max(n-m,0));
		for(int i=1;i<=min(n,m);i++){
			ans+=solve(i,0);
			ans=ans%mod;
		}
		cout<<ans<<endl;
	}
}
