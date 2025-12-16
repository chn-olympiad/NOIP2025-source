#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
const int N = 5e4+5;
const int Q = 1100;
int n,q,L,R;
ll a[N],s[N],ans[N];
bool vis[N];
map<pii,ll> M;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		s[i] = s[i-1]+(ll)a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		for(int i=1;i<=n;++i)ans[i] = -1e18;
		for(int len=L;len<=R;++len){
			if(!vis[len]){
				for(int l=1;l+len-1<=n;++l){
					ll val = s[len+l-1]-s[l-1];
					//cout<<"&&&"<<l<<" "<<len+l-1<<" "<<val<<endl;
					for(int i=l;i<=l+len-1;++i){
						if(!M.count(make_pair(i,len)))M[make_pair(i,len)] = -1e18;
						//cout<<"###"<<i<<" "<<len<<" "<<M[make_pair(i,len)]<<endl;
						M[make_pair(i,len)] = max(M[make_pair(i,len)],val);
					}
				}
				vis[len] = 1;
			}
			for(int i=1;i<=n;++i){
				//cout<<"###"<<i<<" "<<len<<" "<<M[make_pair(i,len)]<<" "<<ans[i]<<endl;
				ans[i] = max(ans[i],M[make_pair(i,len)]);
			}
		}
		ull res = 0ll;
		for(int i=1;i<=n;++i)res = (res^(ull)(ans[i]*i));
		cout<<res<<"\n";
	}
	return 0;
}
