#include<bits/stdc++.h>
using namespace std;
const int N=4005;
int t,n,m,p[N],son[N],mx,ans;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		mx=0,ans=0;
		cin>>n>>m;
//		cout<<'n'<<n<<endl;
//		cout<<'m'<<m<<endl;
		for(int i=2;i<=n;i++) son[i]=0;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			//cout<<p[i]<<' ';
			if(p[i]!=1) son[p[i]]++;
			else ans++;
			mx=max(mx,son[p[i]]);
		}
//		cout<<'p'<<p[n]<<endl;
		ans+=mx+2;
		for(int i=2;i<=n;i++){
			if(son[i]) {
				ans+=son[i]+1;
				//cout<<son[i]<<' ';
			}
		}
		cout<<ans<<'\n';
	}
} 
