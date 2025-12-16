#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAX = 1e6;
struct node{
	int ru;
	int data;
	int chge;
	int p;
}nod[MAX],nod1[MAX],jiao;
int t,idx,vis[MAX];
queue<int> q;
bool cop(node a,node b){
	return a.ru<b.ru;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		int n,m,ans=0;
		cin>>n>>m;
		nod[1].chge=1;
		for(int i=2;i<=n;i++){
			cin>>nod[i].p;
			nod[i].chge=i;
			nod[nod[i].p].ru++;
		}
		for(int i=1;i<=n;i++){
			nod1[i]=nod[i];
		}
		sort(nod+1,nod+1+n,cop);
		while(!nod[++idx].ru){
			if(!vis[nod[idx].p]){
				vis[nod[idx].p]=1;
//				nod[idx].data=0;
				nod1[nod[idx].p].data=1;
				q.push(nod[idx].p);
				ans+=3;
			}else{
				ans++;
				nod1[nod[idx].chge].data=nod1[nod[idx].p].data;
				nod1[nod[idx].p].data++;
			}
		}
		while(!q.empty()){
			int nd=q.front();
			q.pop();
			if(nod1[nd].p==0)continue;
			if(!vis[nod1[nd].p]){
				vis[nod1[nd].p]=1;
				nod1[nod1[nd].p].data=nod1[nd].data+1;
				ans+=nod1[nod1[nd].p].data+1;
				q.push(nod1[nd].p);
			}else{
				if(nod1[nod1[nd].p].data<nod1[nd].data+1){
					ans=ans-nod1[nod1[nd].p].data-1;
					nod1[nod1[nd].p].data=nod1[nd].data+1;
					ans+=nod1[nod1[nd].p].data+1;
				}
			}
		}
		cout<<ans<<"\n";
		for(int i=0;i<=n;i++){
			nod[i]=jiao;
			nod1[i]=jiao;
			vis[i]=0;
		}
		idx=0;
	}
	
	
	
	return 0;
}


