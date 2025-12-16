#include<bits/stdc++.h>
using namespace std;
const int maxn=8000+10;
deque<long long> a[maxn];
long long t,n,m,f[maxn],z[maxn],ans=0;
long long bfs(long long x,long long k){
//	cout<<x<<endl;
	if(a[x].empty()){
//		cout<<"k"<<(k==1?1:0)<<endl;
		if(k==1) return 1;
		else return 0;
	}else{
		bool tp=true;
		long long ans=0,top,j=0; 
		while(!a[x].empty()){
			top=a[x].front();
			if(!z[top]) j++;
			a[x].pop_front();
			ans+=bfs(top,j);
			if(z[top]){
				if(tp){
					z[x]=z[top]+1;
					tp=false;
				}else z[x]=max(z[x],z[top]+1);
			}
//			cout<<"--"<<z[top]<<endl;
		}
		ans+=z[x]+1;
//		cout<<">"<<ans<<"-"<<z[x]<<endl;
		return ans;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(z,0,sizeof z);
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>f[i];
			z[f[i]]++;
			a[f[i]].push_back(i);
		}
		cout<<bfs(1,1)<<endl;
	}
	return 0;
}
