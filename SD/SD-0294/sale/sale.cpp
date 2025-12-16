#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=998244353;
int ksm(int x,int n){
	if(n<=0) return 1;
	if(n==1) return x;
	if(n%2==0){
		return ((int) pow(ksm(x,n/2),2))%N;
	}
	else{
		return ksm(x,n-1)*x%N;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=0,t=0;
	cin>>c>>t;
	while(t--){
		int n=0,m=0,cnt=0;
		cin>>n>>m;
		int a[5005];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		} 
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			int now=a[i]/2;int ni;
			for(int j=0;j<=i;j++){
				if(a[j+1]>now){
					ni=j;
					break;
				}
			}
			int large=n-i,small=n-ni-1;
			cnt+=max((min(2*large,m-2)-max(large,m-1-small)+1)*ksm(2,ni-1)*((a[ni]*2!=a[i])+1),(int)0)%N;
			cnt%=N;
		}
		cout<<(ksm(2,n)-cnt+N)%N<<endl;
	}
}
