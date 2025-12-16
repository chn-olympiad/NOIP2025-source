#include<bits/stdc++.h>
using namespace std;

int n,q;
const int N=5e4+5;
unsigned long long mod=ULLONG_MAX;
long long a[N],ans[N];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		int L,R;cin>>L>>R;
		memset(ans,-0x3f,sizeof(ans));
		for(int len=L;len<=R;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				long long s=0;
				for(int i=l;i<=r;i++) s+=a[i];
				for(int i=l;i<=r;i++) ans[i]=max(ans[i],s);
			}
		}
		unsigned long long sum=0;
		for(int i=1;i<=n;i++){
			sum^=(i*ans[i]);
		}
		cout<<sum<<endl;
	}
	
	
	
	return 0;
} 
