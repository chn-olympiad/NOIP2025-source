#include<bits/stdc++.h>
using namespace std;
int n,m,f[8005],c[8005],ans=0;
vector<int> e[8005];
bool on_leave[8005]; 
int num[8005]; 
int find_min(int node){
	if(num[node]!=0) return 0;
	int ans=0x3f3f3f3f;
	for(int i=0;i<e[node].size();i++){
		if(num[e[node][i]]!=0){
			ans=min(num[e[node][i]],ans);
		}
	} 
	if(ans==0x3f3f3f3f){
		num[node]=c[node];
	}else num[node]=ans;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		memset(f,0,sizeof(f));
		memset(c,0,sizeof(c));
		memset(num,0,sizeof(num));
		memset(on_leave,0,sizeof(on_leave));
		for(int i=1;i<=n;i++){
			e[i].resize(0);
		}
		f[1]=1;
		cin>>n>>m;
		
		for(int i=2;i<=n;i++){
			cin>>f[i];
			e[f[i]].push_back(i);
			c[f[i]]++;
		}if(m==2){
			cout<<n+1<<endl;
			continue;
		} 
		for(int i=1;i<=n;i++){
			int whl=0,whl1=0;
			if(e[i].size()!=0){
				whl1=1;
				for(int j=0;j<e[i].size();j++){
					if(c[e[i][j]]!=0) {
						whl++;
						break;
					}
				} 
			}
			if(whl==0&&whl1==1) {
				on_leave[i]=1;
			}
		} 
		for(int i=1;i<=n;i++){
			if(on_leave[i]==1){
				num[i]=c[i];
				for(int j=0;j<c[i];j++){
					ans+=j;
				}
			}
		}
		for(int i=n;i>=1;i--){
			find_min(i);
		} 
		for(int i=1;i<=n;i++){
			if(on_leave[i]==0){
				for(int j=0;j<c[i];j++){
					ans+=num[e[i][j]]+1;
				}
			}
		}
		
		cout<<ans<<endl;
	}
	return 0;
}

//为啥真考线段树了啊
//便宜szq那小子了
//整个机房就他天天在那学这个弔线段树 



//好像可以这样：
//每一层只有1个0就okl
/*2
5 2
1 1 2 2
7 2
1 1 2 2 2 3*/ 
