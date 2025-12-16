#include<bits/stdc++.h>
using namespace std;
#define int long long

const int maxn=8010;
const int treeval=8000;
int t;
int n,m;
int tre[treeval];


struct seco_nd{
	int id;
	int val=0;
};

seco_nd secon[treeval];

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		int ans=0;
		int j=1;
		for(int i=0;i<=treeval;i++){
			tre[i]=-1;
		}
		cin>>n>>m;
		tre[1]=1;
		for(int i=1;i<n;i++){
			int tmp;
			cin>>tmp;
			if(tmp==1){
				secon[j++].id=i;
			}
			for(int m=1;secon[m].id!=-1;m++){
				if(tmp==secon[m].id){
					secon[m].val++;
				}
			}
		}
		int maxxn=-1e9;
		for(int i=1;i<=j;i++){
			if(secon[m].val>maxxn)maxxn=secon[i].val;
			ans+=secon[i].val;
			ans++;
		}
		ans++;
		ans+=maxxn;
		cout<<ans<<"\n";
	}
	return 0;
}
