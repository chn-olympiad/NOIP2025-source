#include<bits/stdc++.h>
using namespace std;
long long n,s[1000005],a[1000005],q,f[3005][3005],c[100005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	if(n<=3000){
		for(int len=1;len<=n;len++){
			for(int i=1;i<=n;i++){
				f[i][len]=-1e18;
			}
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				for(int i=l;i<=r;i++){
					f[i][len]=max(f[i][len],s[r]-s[l-1]);
				}
			}
		}
		while(q--){
			unsigned long long ll,rr,ans=0;
			cin>>ll>>rr;
			for(long long i=1;i<=n;i++){
				long long p=-1e18;
				for(int j=ll;j<=rr;j++){
					p=max(p,f[i][j]);
				}
				unsigned long long k=p,o;
				o=i*k;
				ans^=o;
			}
			cout<<ans<<"\n";
		}	
	}
	else{
		
	}
	
	return 0;
}
