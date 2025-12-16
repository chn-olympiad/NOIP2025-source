#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10;
int cnt[N];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		for(int i=0;i<N;i++)cnt[i]=0;
		int n,m;
		cin>>n>>m;
		int fa;
		for(int i=2;i<=n;i++){
			cin>>fa;
			cnt[fa]+=1;
		}
		int maxn=0;
		for(int i=2;i<=n;i++){
			maxn=max(maxn,cnt[i]);
		}
		cout<<n+maxn+1<<endl;
	}
	return 0;
}