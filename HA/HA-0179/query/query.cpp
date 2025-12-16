#include<bits/stdc++.h>
using namespace std;
long long n,a[500020],q,L,R,len,sum[500050],ans[500050],N;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	N=pow(2,64);
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]+=a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		if(L==R){
			len=L;
		}
		len=L;
		memset(ans,0,sizeof(ans));
		for(int i=1;i<=n-len+1;i++){
			long long l=i,r=i+len-1,s=sum[r]-sum[l-1];
			for(int j=l;j<=r;j++){
				ans[j]=max(ans[j],s);
			}
		}
		long long anss=0;
		for(int i=1;i<=n;i++){
			anss^=((i%N)*(ans[i]%N))%N;
		}
		cout<<anss<<endl;
	}
	return 0;
}
