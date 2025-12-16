#include<bits/stdc++.h>
using namespace std;
priority_queue<int> q;
int vis[100005]; 
int a[100005][2];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,idx=0;
	int tmp=2e9;
	long long m,ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		if(tmp>=a[i][0]+a[i][1]){
			tmp=min(tmp,a[i][0]+a[i][1]);
			idx=i;
		}
		q.push(-a[i][0]);
	} 
	ans=m/tmp;
	ans*=2;
	int pl=ans;
	m=m%tmp;
	int pos=1;
	int cnt=0;
	while(!q.empty()){
		int u=-q.top();
		q.pop();
		if(u<=m){
			m-=u;
			ans++;
		}
		else{
			if(a[idx][pos]>u&&cnt<pl){
				cnt++;
				m+=a[idx][pos];
				m-=u;
				pos^=1;
			}
			else if(cnt<pl-1&&!q.empty()){
				int nxt=-q.top();
				if(tmp>nxt+u){
					cnt+=2;
					m+=tmp;
					m=m-(nxt+u);
					q.pop();
				}
				
			}
		}
	}
	cout<<ans;
	
	
	
	return 0;
}
