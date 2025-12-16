#include<bits/stdc++.h>
#define lp long long
using namespace std;
int n,q,L,R;
lp a[100005],s[100005];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	for(int i=1;i<=n;++i)
		cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		cin>>L>>R;
		unsigned lp v=0;
		for(int i=1;i<=n;++i){
			lp maxx=-1000000000000000000;
		for(int len=L;len<=R;++len){
			for(int l=1;l<=n-len+1;++l){
				int r=l+len-1;
				if(i<l||r<i) continue;
				maxx=max(maxx,s[r]-s[l-1]);
			}
		}
		unsigned lp k=0;
		if(maxx<0) k=maxx+(1LL<<63)+(1LL<<63);
		else k=maxx;
		v=(v^(k*i));
		}
		cout<<v<<'\n';
	}
	return 0;
}
