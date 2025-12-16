#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e3+7;
const int M=1e6+7; 
int n,m;
int f[M],w[M][2];
int cnt[M];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool pd=0;
	for(int i=1;i<=n;i++){
		cin>>w[i][1]>>w[i][0];
		if(w[i][0]!=w[i][1]){
			pd=1;
		}
	}
	if(pd==0){
		int minn=1e9+7;
		for(int i=1;i<=n;i++){
			minn=min(minn,w[i][0]);
		}		
		cout<<(m/minn);
		return 0;
	}
	for(int i=1;i<=n;i++){
		for(int j=w[i][cnt[i]&1];j<=m;j++){
			if(f[j]<f[j-w[i][cnt[i]&1]]+1){
				f[j]=f[j-w[i][cnt[i]&1]]+1;
				cnt[i]++;
			}
		}
	}
	cout<<f[m];
	
	return 0;
} 

