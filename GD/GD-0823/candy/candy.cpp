#include<bits/stdc++.h>
using namespace std;
int n,m;
int x[100005],y[100005];
int vis[100005];
int f(int w,int q){
	int ans=q-1;
	for(int i=1;i<=n;i++){
		if(vis[i]){
			vis[i]=0;
			if(w-y[i]>=0){
				ans=max(ans,f(w-y[i],q+1));
			}
			vis[i]=1;
		}else{
			vis[i]=1;
			if(w-x[i]>=0){
				ans=max(ans,f(w-x[i],q+1));
			}
			vis[i]=0;
		}
	}
	return ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
	}
	cout<<f(m,1);
}
