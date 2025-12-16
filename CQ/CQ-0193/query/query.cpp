#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
#define ll long long
#define ull unsigned long long
int n,a[N],q;
ll sum[N];

inline void solve(){//一定要过一个点啊 
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		ull ans=0,tem=0;
		for(int i=1;i<=n;i++){
			ll ians=-1e18;
			for(int len=L;len<=R;len++){
				for(int j=1;j<=n;j++){
					int r=j+len-1;
					if(r>n)break;
					if(j>i||r<i)continue;
					ians=max(ians,sum[r]-sum[j-1]);
				}
			}
			tem=(i*ians);
			ans^=tem;
		}
		cout<<ans<<'\n';
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin.tie(0);cout.tie(0);ios::sync_with_stdio(0);
	solve();
	return 0;
}

//结束了...还不能放弃！
//等我卷土重来 (小声bb)
