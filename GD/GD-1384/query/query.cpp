#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;

const int N=1e4+5;
const unsigned long long M=2e64;

 
int n,a[N],b[N][N],L,R,q;
long long d[N],s[N];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie();cout.tie();
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		d[i]=d[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		for(int i=1;i<=n;i++) s[i]=-1e10;
		for(int len=L;len<=R;len++){
			for(int l=1;l+len-1<=n;l++){
				int r=l+len-1;
				for(int i=l;i<=r;i++) s[i]=max(s[i],d[r]-d[l-1]);
			}
		}
		unsigned long long ans=(1ull*s[1])%M;
		for(int i=2;i<=n;i++){
			ans^=(1ull*i*s[i]%M);
		}
		cout<<ans<<endl;
	}
	return 0;
} 
