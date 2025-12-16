#include<bits/stdc++.h>
using namespace std;

const int N=5e3+5,M=998244353;
int c,T,n,m;
struct node{
	int z,id;
	double b;
}a[N];

bool cmp(node x,node y){
	if(x.z==y.z) return x.id<y.id;
	return x.z>y.z;
}

int main(){
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		
		long long sum=0,ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i].z;
			a[i].id=i;
			sum+=a[i].z;
		}
		
		sort(a+1,a+1+n,cmp);
		
		if(m==2){
			for(int i=1;i<=n;i++){
				if(a[i].z>=sum-a[i].z) ans=(ans%M+((n-1)%M*(n-1)%M)%M)%M;
				for(int j=i+1;j<=n;j++){
					if(a[i].z+a[j].z>=sum-(a[i].z+a[j].z)) ans=(ans%M+((n-2)%M*(n-2)%M)%M)%M;
				}
			}
			cout<<ans<<"\n";
			continue;
		}
		
		if(m==2*n-1){
			ans=2;
			for(int i=2;i<=n;i++) ans=(ans%M*2%M)%M;
			cout<<(ans-1)%M<<"\n";
			continue;
		}
	}
	
	return 0;
} 
