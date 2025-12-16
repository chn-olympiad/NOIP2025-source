#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+10;
int n,a[N],q;ll arr[N];
ll b[3010][3010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) arr[i]=arr[i-1]+a[i];
	cin>>q;
	for(int i=1,L,R;i<=q;i++){
		cin>>L>>R;ull ans=0;
		for(int j=1;j<=n;j++){
			ll mx=-1e18;
			for(int len=L;len<=R;len++){
				for(int l=max(j-len+1,1),r=l+len-1;r<=min(n,j+len-1);l++,r++){
					mx=max(mx,arr[r]-arr[l-1]);
				}
			}
			ans=ans^((ull)mx*j);
		}
		cout <<ans << '\n';
	}	
	return 0;
}
// n^3q zen me ni le,wei shen me bu gei dian...
