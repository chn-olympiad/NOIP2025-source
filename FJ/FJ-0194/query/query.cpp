#include<bits/stdc++.h>
using namespace std;
#define pii pair<int,int> 
#define lc rt*2
#define rc rt*2+1
#define x first
#define y second
#define int long long
int n,m;
const int N=1e5+10;
int a[N];
int q;
int S[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i];
		S[i]=S[i-1]+a[i];
	} 
	cin >> q;
	while(q--){
		int L,R;
		int ans=0;
		cin >> L >> R;
		for(int i=1;i<=n;i++){
			int k=0;
			for(int l=1;l<=i;l++){
				k=0;
				for(int len=L;len<=R;len++){
					if(l+len-1>n) break;
					int r=l+len-1;
					k=max(k,S[r]-S[l-1]);
				}
				
	
			}
			ans^=k;
		}
		cout << ans << endl;
	}
}
