#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
#define pb push_back
#define pii pair<int,int>
using namespace std;

const int N=5e4+5,Q=1024;
const ull MOD=(1ull<<63)-1+(1ull<<63);
int n,q,a[N],L,R;
ll s[N],tmp;
bitset<64> ans;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		ans=0;
		for(int i=1;i<=n;++i){
			tmp=(-5e18);
			tmp-=10;
			for(int len=L;len<=R;++len){
				for(int r=i;r<i+len;++r){
					if(r-len<0) continue;
					tmp=max(tmp,s[r]-s[r-len]);
				}
			}
			ans^=i*tmp;
		}
		cout<<ans.to_ullong()<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

