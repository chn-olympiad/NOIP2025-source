#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fir first
#define sec second
#define fst ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define endl '\n'
const int N=1e6+5,M=5e3+5;
const int INF=0x3f3f3f3f3f3f3f3f;

int n,m;
int a[N],b[N];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	fst
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i] >> b[i];
	}
	int minn=INF;
	for(int i=1;i<=n;i++){
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	int res=0;
	for(int i=0;i<=n;i++){
		m-=a[i];
		res=max(res,i+m/minn*2);
	}
	cout << res << endl;
	return 0;
}








//在光绪二十六年 
