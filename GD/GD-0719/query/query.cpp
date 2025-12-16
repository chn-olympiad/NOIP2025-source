#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,a[1141541];
int pre[1141541];
int q,L,R;
vector<int>k;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	pre[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	
	cin>>q;
	while(q--){
		k.clear();
		cin>>L>>R;
		k.push_back(0);
		
		for(int i=1;i<=n;i++){
			int maxx=-1e9;
			for(int l=1;l<=n;l++){
				for(int r=l;r<=n;r++){
					if(L<=r-l+1&&r-l+1<=R){
						if(l<=i&&i<=r){
							maxx=max(maxx,pre[r]-pre[l-1]);
						}
					}
				}
			}
				k.push_back(maxx);
		}
//		for(int i=0;i<k.size();i++)
//		cout<<k[i]<<' ';
//		cout<<"\n";
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			ans^=(unsigned long long)(i*k[i]);
		}
		cout<<ans<<'\n';
	}
	return 0;
}

