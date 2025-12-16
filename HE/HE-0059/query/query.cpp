#include<bits/stdc++.h>
using namespace std;

int T,ll,rr,q;
long long n,a[50005],b[50005];
long long c[50005]; 
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		memset(c,-0x4f,sizeof(c));
		cin>>ll>>rr;
		for(int k=ll;k<=rr;k++){
			for(int l=1;l<=n;l++){
				int r=l+k-1;
				if(r>n) continue;
				long long tmp=b[r]-b[l-1];
				for(int i=l;i<=r;i++){
					c[i]=max(c[i],tmp);
				}
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			ans^=i*c[i];
		}
		cout<<ans<<"\n";
	}
	return 0;
}
