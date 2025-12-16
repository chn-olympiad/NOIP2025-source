#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int n,a[500005],q;
bool cmp(int x,int y){return x>y;}
inline int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=ans*x;
		x=x*x;
		y>>=1;
	}
	return ans;
}
int ans[50005];int b[50005];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
   
    cin>>n;
    for(int i=1;i<=n;i++){cin>>a[i];}
    cin>>q;
    while(q--){
		int l,r;
		cin>>l>>r;
		if(l==r){
			memset(ans,0,sizeof(ans));
			int aan=ans[1];
			for(int i=1;i<=n;i++){
				memset(b,0,sizeof(b));
				for(int j=i-l+1;j<=l&&j>0;j++){
					for(int k=i;k<=i+l-1;k++){
						b[j]+=a[k];
					}
				}
				sort(b+1,b+n+1,cmp);
				ans[i]=i*(b[i]%mod);
				if(i!=1)aan^=ans[i];
			}
			cout<<ans[n]<<endl;
			//cout<<b[1]<<endl;
		}
	}
    
    return 0;
}
