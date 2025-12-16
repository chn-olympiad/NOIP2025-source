#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
bool _0;
const int N=5e4+5;
const int inf=1e18;
int n,q;
int a[N],sum[N];
void xpigeon(){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1,L,R;i<=q;i++){
		cin>>L>>R;
		ull res=0ull;
		for(int x=1;x<=n;x++){
			int mx=-inf;
			for(int len=L;len<=R;len++){
				int l=max(1ll,x-len+1);
				int r=l+len-1;
				while(l<=n && r<=n && x>=l && x<=r){
					mx=max(sum[r]-sum[l-1],mx);
					l++,r++;
				}
			}
			ull k=1ull*mx;
			res^=(ull)(x*k);
		}
		cout<<res<<'\n';
	}
}
bool _1;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	xpigeon();
	// cerr<<"时间 "<<abs(clock()*1000.0/CLOCKS_PER_SEC)<<"ms"<<'\n';
	// cerr<<"空间 "<<abs((&_1-&_0)*1.0/1024/1024)<<"MB"<<'\n';
	return 0;
}
/*
2 10
4 1
3 3 

3 15
1 7
2 3
3 1
*/
