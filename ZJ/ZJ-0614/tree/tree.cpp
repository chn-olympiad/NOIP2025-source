#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[10000],ans;
void check(map<int,int>d){
	int mp[10000]={},f[10000]={}; 
	int sum=1,step;
	while(sum<n){
		step++;
		for(int i=1;i<=n;i++){
			if(f[i]==1)continue;
			if(d[i]==0){
				d[fa[fa[i]]]++;
				if(fa[i]!=1)d[fa[i]]--;
				mp[i]=d[fa[i]];
				f[i]=1;
				sum++;
			}
		}
		if(step==1){
			for(int i=1;i<=n;i++){
				if(f[i]==1){
					if(mp[i]==0){
						ans++;
					}
					f[i]=2;
				}
			}
		}
		
	}
	mp[1]=d[1];
	f[1]=1;
	for(int i=1;i<=n;i++){
		if(f[i]==1){
			ans+=f[i]+1;
		}
	}
	cout<<ans-1<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int tt=1;tt<=t;tt++){
		cin>>n>>m;
		map<int,int>d;
		ans=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];//存储父亲节点 
			d[fa[i]]++;//存储入度 
		}
		check(d);
	}
	return 0;
}
