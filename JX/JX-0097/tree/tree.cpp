#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8001;
int n,m,num[N];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m,ans=0,maxn=0,cnt=0;
		cin>>n>>m;
		memset(num,0,sizeof(num));
		for(int i=1;i<n;i++){
			int fa;
			cin>>fa;
			num[fa]++;
			cnt=max(cnt,fa);
		}
		for(int i=2;i<=cnt;i++)
			maxn=max(maxn,num[i]);
		for(int i=2;i<=cnt;i++){
			if(num[i]!=0)ans+=num[i]+1;
		}
		cout<<ans+maxn+2+num[1]<<"\n";
		cout<<num[1];
	}
	return 0;
}
