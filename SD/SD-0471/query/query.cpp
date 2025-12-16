#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
unsigned long long mod=1<<31;
int n,q;
long long a[N];
long long s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cout<<mod<<endl;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",a+i);
	}
	scanf("%d",&q);
	while(q--){
		memset(s,0,sizeof(s));
		int L,R;
		scanf("%d%d",&L,&R);
		if(L==R){
			unsigned long long ans=0;
			for(int i=1;i<=n;i++){
				if(a[i]<=0){
					a[i]+=mod;
				}
				ans^=a[i];
			} 
			cout<<ans<<endl;
			continue;
		}
		for(int i=1;i+L-1<=n;i++){
			long long sum=0;
			for(int j=i;j<=i+R-1;j++){
				if(j>n){
					break;
				}
				sum+=a[j];
				if(j-i+1>=L){
					if(a[j]>=0){
						for(int k=i;k<=j;k++){
							s[k]=max(s[k],sum);
						}
					}
				}
			}
		}
		long long ans=0;
		for(int i=1;i<=n;i++){
			if(s[i]<0){
				s[i]+=mod;
			}
			ans^=s[i];
		}
		cout<<ans<<endl;
	}
	
	
	
	return 0;
}
