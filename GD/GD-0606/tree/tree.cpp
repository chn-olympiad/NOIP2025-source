//不要忘记删掉freopen的注释!!!! 
#include<bits/stdc++.h>
using namespace std;
#define int long long
int fa[8005];
int dep[8005];
int num[8005];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--){
		int n,m;cin>>n>>m;
		memset(dep,0,sizeof dep);
		memset(fa,0,sizeof fa);
		memset(num,0,sizeof num);
		for(int i=2;i<=n;++i){
			cin>>fa[i];
			dep[i]=dep[fa[i]]+1;
		}
		if(m==1)cout<<n+1<<endl;
		if(m==2){
			for(int i=2;i<=n;++i){
				if(dep[i]==2){
					num[fa[i]]++;
				}
			}
			int maxx=0,maxxnum;
			for(int i=2;i<=n;++i){
				if(dep[i]==1){
					if(num[i]>maxx){
						maxx=num[i];
						maxxnum=i;
					}
				}
			}
			int ans=2*maxx+4;
			for(int i=1;i<=n;++i){
				if(dep[i]!=1)continue;
				if(i==maxxnum)continue;
				if(num[i]==0)ans+=1;
				if(num[i]!=0)ans+=num[i]+2;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
