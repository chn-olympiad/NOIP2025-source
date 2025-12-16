#include<bits/stdc++.h>
using namespace std;
const int N=4e3+10;
struct NODE{
	long long siz;
	int d;
	int fa;
}node[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>node[i].fa;
			node[node[i].fa].siz++;
		}
		long long ans=0;
		long long maxx=0;
		for(int i=2;i<=n;i++){
			if(node[i].fa==1){
				ans=ans+node[i].siz+1;
				if(node[i].siz) ans++;
				maxx=max(maxx,node[i].siz+1);
			}
		}
		ans+=maxx+1;
		cout<<ans<<endl;
		for(int i=1;i<=n;i++){
			node[i].fa=0;
			node[i].siz=0;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

