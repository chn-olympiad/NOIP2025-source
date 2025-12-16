#include<bits/stdc++.h>
#define int long long
#define qwq ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define pii pair<int,int>
using namespace std;
const int N=5e4+10;
long long inf=-1e18;
int n,a[N],s[N],ans[N];
int q[N],h,t;
signed main(){
	qwq;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=a[i]+s[i-1];
	}
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned int res=0;
		for(int i=1;i<=n;i++)ans[i]=inf;
		for(int i=1;i<=n;i++){
			for(int len=l;len<=r;len++){
				for(int j=max(i-len+1,1ll);j<=i;j++){
					int k=j+len-1;
					if(k>n)break;
					ans[i]=max(ans[i],s[k]-s[j-1]);
				}
			}
			unsigned int pp=ans[i];
			res^=(pp*i);
		}
		cout<<res<<"\n";
	}
	return 0;
}

