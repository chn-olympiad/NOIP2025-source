#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+10;
ll a[N],s[N],res[N];
map<pair<int,int>,ull> mp;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	for(int k=1;k<=q;k++){
		int l,r;
		ull ans=0;
		cin>>l>>r;
		if(mp.count(make_pair(l,r))){
			cout<<mp[make_pair(l,r)]<<"\n";
			continue;
		}
		memset(res,-0x3f3f3f3f,sizeof(res));
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				int len=j-i+1;
				if(len<l||len>r) continue;
				ll c=s[j]-s[i-1];
				for(int k=i;k<=j;k++){
					res[k]=max(res[k],c);
				}
			}
		}
		for(int i=1;i<=n;i++){
			ans=(ans^(ull)(i*res[i]));
		}
		mp[make_pair(l,r)]=ans;
		cout<<ans<<"\n";
	}
	return 0;
}
