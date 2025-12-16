#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
#define N 50005 
using namespace std;
ll cnt[N];
ll p[N],n;
inline void solve(){
	int l,r;cin>>l>>r;
	ull Ans=0;
	for(int i=1;i<=n;i++){
		cnt[i]=0;
	}
	for(int len=l;len<=r;len++){
		for(int i=1;i+len-1<=n;i++){
			for(int k=i;k<=i+len-1;k++){
				cnt[k]=max(cnt[k],p[i+len-1]-p[i-1]);
			}
		}
	}
	for(int i=1;i<=n;i++){
		Ans^=(1ull*i*cnt[i]);
	}cout<<Ans<<endl;
}
signed main(){
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
    	cin>>p[i];p[i]+=p[i-1];
	}
	int q;cin>>q;
	while(q--){
		solve();
	}
}
