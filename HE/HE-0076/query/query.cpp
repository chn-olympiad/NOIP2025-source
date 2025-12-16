#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10,mod=pow(2,62);
int t[]={0,6,1,6,1,5,5,9,0,7,3,7,0,4,4,7,6,4,4,8,1};
int a[N],sum[N],cnt[N];
int n,q;
void fun(int x){
	int cnt=0,s[50]={};
	while(x){
		s[++cnt]=x%10;
		x/=10;
	}
	for(int i=1;i<=20;i++){
		while(t[i]<s[i]){
			t[i]+=10;
			t[i+1]--;
		}
		t[i]-=s[i];
	}
	for(int i=20;i>=1;i--){
		if(t[i]){
			cnt=i; break;
		}
	}
	for(int i=cnt;i>=1;i--) cout<<t[i];
	cout<<"\n";
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i]; sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R; cin>>L>>R;
		for(int i=1;i<=n;i++) cnt[i]=-1e18;
		for(int i=1;i<=n;i++){
			for(int len=L;len<=R;len++){
				for(int r=max(i,len);r-len+1<=i;r++){
					int l=r-len+1;
					cnt[i]=max(cnt[i],sum[r]-sum[l-1]);
				}
			}
		}
		int ans=(cnt[1]*1)%mod;
		for(int i=2;i<=n;i++){
			ans^=((cnt[i]*i)%mod);
		}
		if(ans<=0) fun(abs(ans));
		else cout<<ans<<"\n";
	}
	return 0;
}
