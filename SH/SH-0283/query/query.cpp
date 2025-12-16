#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
bitset<64> mod,b[103],ans;
ll a[103];
int n,L,R;
void get(ll xx,int i){
	
		if(a[i]>=0)	b[i]=xx;
		else{
			int x=abs(xx);
			b[i]=x;
			int t=1;
			for(int j=0;j<64;++j){
				b[i][j]=b[i][j]^1;
				if(t){
					if(!b[i][j]){
						b[i][j]=1;
						t=0;
					}	
					else{
						b[i][j]=0;
					}
				}
			}
		}
	
}
ull aa;
void solve1(){
	for(int i=1;i<=n;++i)	get(a[i],i);
	aa=0;
	for(int i=1;i<=n;++i){
		ans^=b[i];
	}
	for(int i=63;i>=0;--i){
		aa=aa*2+ans[i];
	}
	cout<<aa<<"\n";
}
void solve2(){
	
	for(int i=1;i<=n;++i){
		ll maxa=-(1<<30);
		for(int len=L;len<=R;++len){
			for(int l=i-len+1;l<=i;l++){
				int r=l+len-1;
				ll cur=0;
				for(int j=l;j<=r;++j){
					cur+=a[j];
				}
				maxa=max(maxa,cur);
			}
		}
		get(maxa,i);
	}
	aa=0;
	for(int i=1;i<=n;++i){
		ans^=b[i];
	}
	for(int i=63;i>=0;--i){
		aa=aa*2+ans[i];
	}
	cout<<aa<<"\n";
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query,out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	for(int i=0;i<64;++i)	mod[i]=1,ans[i]=0;
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
	}
	int q;
	cin>>q;
	while(q--){
		cin>>L>>R;
		if(L==R){
			solve1();
			continue;
		}
		solve2();
	}
	return 0;
}
