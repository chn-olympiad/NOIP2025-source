#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> PII;
typedef unsigned long long ovfl;

const int maxn=5e4+7;
int a[maxn];
int pref[maxn];

int n,q;
int L,R;

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pref[i]=pref[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		ovfl ans=0;
		for(int i=1;i<=n;i++){
			int max_w=INT_MIN;
			for(int l=max(1ll,i-R+1);l<=i;l++){
				for(int r=max(i,l+L-1);r<=min(n,l+R-1);r++){
					max_w=max(max_w,pref[r]-pref[l-1]);
				}
			}
			ovfl k_i=max_w;
			k_i*=(ovfl)i;
			ans^=k_i;
		}
		cout<<ans<<endl;
	}
	return 0;
} 
// dXqwq神力，助我破鼎 
// QAQ不会写二维st表怎么办 
