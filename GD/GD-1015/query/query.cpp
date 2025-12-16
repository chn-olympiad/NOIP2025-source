#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[3005],b[3005][3005],sm[3005];
struct tre{
	int l;
};
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>q;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		sm[i]=sm[i-1]+a[i];
	}
	for (int i=0;i<=n;i++){
		for (int j=0;j<=n;j++){
			b[i][j]=-1145141919810721ll;
		}
	}
	for (int i=1;i<=n;i++){
		for (int j=1;j+i-1<=n;j++){
			int x=sm[j+i-1]-sm[i-1];
			for (int k=j;k<=j+i-1;k++){
				b[j][i]=max(b[j][i],x);
			}
		}
	}
	while (q--){
		int l,r;
		int ans=0;
		cin>>l>>r;
		for (int i=1;i<=n;i++){
			int ct=-1145141919810ll;
			for (int j=l;j<=r;j++){
				ct=max(ct,b[j][i]);
			}
			ans=(ans+(unsigned int)ct*i);
		}
		cout<<ans<<endl;
	}
}
/*
2
5 2
1 1 2 2

1
2 1
1
*/
