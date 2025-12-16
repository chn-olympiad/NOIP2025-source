#include<bits/stdc++.h> 
using namespace std;
#define int long long
#define ull unsigned long long
const int N=5e4+10;
ull ans;
int n,a[N],q;
int b[N];
int maxx[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	cin>>q;
	int qq=q;
	while(q--){
		int l,r;cin>>l>>r;
		ull ans=0;
		if(l==r){
			for(int i=1;i<=n;i++){
				ans^=(ull)(i*a[i]);
			}
			cout<<ans<<endl;
		}else{
			for(int i=1;i<=n;i++)maxx[i]=~0x3f3f3f3f3f3f3f;
			for(int len=l;len<=r;len++){
				for(int l=1,r=l+len-1;r<=n;l++,r++){
					int s=b[r]-b[l-1];
					for(int i=l;i<=r;i++){
						maxx[i]=max(maxx[i],s);
					}
				}
			}
			for(int i=1;i<=n;i++){
				ans^=(ull)(i*maxx[i]);
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
