#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
#define For(i,l,r) for(int i=l;i<=r;i++)
#define mp make_pair
#define fi first
#define se second
#define pb push_back
#define pii pair<int,int>//!
int n,q;
const int N=5e4+10;
ll a[N],s[N];
ull ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	For(i,1,n){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;cin>>L>>R;
		ull ans=0ull;
		For(i,1,n){
			ll mx=0;
			For(l,1,i){
				For(r,i,n){
					int len=r-l+1;
					if(len>=L&&len<=R){
						mx=max(mx,s[r]-s[l-1]);
					}
				}
			}
			ans^=(i*mx);
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}
//4
//2 4 -5 1
//3
//1 2
//3 4
//1 4


