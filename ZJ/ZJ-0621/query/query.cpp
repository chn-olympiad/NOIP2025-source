#include<bits/stdc++.h>
using namespace std;
#define NN 50005
#define P 18446744073709551616
long long n;
long long a[NN],b[NN];
long long q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	b[0]=0;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		long long L,R;
		cin>>L>>R;
		long long ans=0;
		for(int i=1;i<=n;i++){
			long long maxn=-100000;
			for(int k=L;k<=R;k++){
				for(int r=i;r<=i+k;r++){
					if(r-k+1<1||r>n) continue;
					maxn=max(maxn,b[r]-b[r-k]);
				}
			}
			ans^=(i*maxn)%P;
		}	
		cout<<ans<<'\n';
	}
	return 0;
}
