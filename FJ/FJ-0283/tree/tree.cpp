#include <bits/stdc++.h>
using namespace std;

const int N=8e5+5;
int n,m,t;
int tree[N],dep[N];

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){ 
		cin>>n>>m;
		for(int i=1;i<=n;i++)tree[i]=0;
		for(int i=2;i<=n;i++){
			int a;
			cin>>a;
			tree[a]++;
			if(a==1)dep[i]=1;
			else dep[i]=2;
		}
		if(m==1)cout<<n<<endl;
		if(m==2){
			int ans=0,p=0;
			//cout<<tree[2]<<endl;
			for(int i=2;i<=n;i++){
				if(dep[i]==2)continue;
				if(tree[i])ans+=tree[i]+2;
				else ans+=tree[i]+1;
				p=max(p,tree[i]+2);
			}
			ans+=p;
			cout<<ans<<endl;
		}
	}
		
	return 0;
}
