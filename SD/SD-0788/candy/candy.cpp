#include<iostream>
using namespace std;
int n,m;
int a[100001][2];
int p[100001];
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			cout<<p[i]<<" ";
		}
		cout<<endl;
		return;
	}
	for(int i=1;i<=n;i++){
		p[x]=i;
		dfs(x+1);
	}
}
int mi=2147483647;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		mi=min(mi,a[i][0]);
	}
	if(n==1){
		int ans=0;
		int f=0;
		while(1){
			if(m-a[1][f]>=0){
				m-=a[1][f];
				f=!f;
				ans++;
			}
			else break;
		}
		cout<<ans<<endl;
		return 0;
	}
	cout<<m/mi<<endl;
	return 0;
}
