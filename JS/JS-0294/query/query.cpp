
#include<bits/stdc++.h>
using namespace std;
long long n,q;
int a[1000005];
long long maxn=0;
long long ans=0;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int l1,r1;
	for(int i=1;i<=q;i++){
		cin>>l1>>r1;
		for(int z=l1;z<=r1;z++){
			maxn=0;
			ans=0;
			for(int j=1;j<z;j++){
				ans+=a[j];
			}
			for(int j=z;j<=n;j++){
				ans+=a[j];
				maxn=max(maxn,ans);
				ans-=a[j-z+1];
			}
		}
		cout<<maxn<<endl;
	}
	return 0;
}

