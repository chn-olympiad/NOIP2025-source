#include<bits/stdc++.h>
using namespace std;
int a[50005],d[50005];
int n,q;
void solve(){
	int L,R;
	cin>>L>>R;
	//unsigned long long h=18446744073709551615;
	int ans=0;
	for(int i=1;i<=n;i++){
		int k=-100005;
		for(int le=L;le<=R;le++){
			int l=i-le+1,r=i+le-1;
			//cout<<l<<' '<<i<<' '<<r<<' '<<endl;
			if(l>0){
				k=max(k,d[i]-d[l-1]);
				//cout<<d[i]-d[l-1]<<' ';
			}
			if(r<=n){
				k=max(k,d[r]-d[i-1]);
				//cout<<d[r]-d[i-1]<<' ';
			}
		}
		//cout<<k<<endl;
		ans^=k*i;
	}
	cout<<ans<<endl;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		d[i]=a[i]+d[i-1];
	} 
	cin>>q;
	while(q--){
		solve();
	}
	return 0;
}
