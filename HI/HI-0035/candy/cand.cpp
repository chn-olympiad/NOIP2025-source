#include<bits/stdc++.h>
using namespace std;
int a[100005],b[100005];
long long n,m,maxn=0;
void dfs(int step,long long much,long long left){
	if(step==n || left<=0){
		maxn=max(maxn,much);
		return ;
	}
	int count=(left/(a[step]+b[step]))*2;
	if(left-(a[step]+b[step])*count/2>=a[step]){
		count++;
	}
	for (int i=1;i<=count;i++){
		if(i%2==1){
			dfs(step+1,much+i,left-(i-1)*(a[step]+b[step])-a[step]);
		}
		else{
			dfs(step+1,much+i,left-i*(a[step]+b[step]));
		}
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i]>>b[i];
	}
	dfs(0,0,m);
	cout<<maxn;
	return 0;
}
