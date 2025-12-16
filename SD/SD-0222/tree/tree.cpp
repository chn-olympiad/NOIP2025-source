#include<bits/stdc++.h>

using namespace std;
const int MAXN=8000+10; 

	int T,n,m;
	int p[MAXN]; 
	int t[MAXN];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)t[i]=0;
		for(int i=1;i<n;i++){
			cin>>p[i];
			t[p[i]]++;
		}
		if(m==1){
			cout<<n+1<<endl;
		}
		else if(m=2){
			int ans=3;
			for(int i=1;i<=n;i++){
				if(i==1)ans+=t[i]; 
				if(t[i]!=1&&i!=1)ans=ans+(t[i]+1);
			}
			cout<<ans<<endl;
		}
	} 
	return 0;
}
