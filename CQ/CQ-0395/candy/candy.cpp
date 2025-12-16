#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e5+5;
int n,m,mi=LONG_LONG_MAX,val,ans,sum;
int x[N];
bool flag[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>val;
		mi=min(mi,x[i]+val);
	}
	sort(x+1,x+n+1);
	sum=m/mi*2;
	int cnt=-(m%mi);
	for(int i=1;i<=n;i++){
		cnt+=x[i];
		if(cnt<=0)
			ans=sum+i;
		else{
			int Cnt=(cnt-1)/mi+1;
			int Ans=sum-Cnt*2;
			ans=max(Ans+i,ans);
		}
	}
	cout<<max(ans,sum);
	return 0;
}
