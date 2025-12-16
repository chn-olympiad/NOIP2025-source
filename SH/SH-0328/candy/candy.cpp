#include<bits/stdc++.h>
using namespace std;
const int N=1e5+9;
int n;
bool flag1=1,flag2=1;
long long m,x[N],y[N],ans,z[N];
void dfs(int a,long long cnt1,int b,long long cnt2,int cur){
	if(cur<0){
		ans=max(ans,cnt1+cnt2-1);
		return;
	}
	if(a==1)dfs(2,cnt1+1,b,cnt2,cur-x[1]);
	else dfs(1,cnt1+1,b,cnt2,cur-y[1]);
	if(b==1)dfs(a,cnt1,2,cnt2+1,cur-x[2]);
	else dfs(a,cnt1,1,cnt2+1,cur-y[2]);
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
		if(x[i]!=y[i])flag1=0;
		if(y[i]>x[i])flag2=0;
	}
	if(n==1){
		while(m>=0){
			ans++;
			if(ans%2==1)m-=x[1];
			else m-=y[1];
		}
		ans--;
		cout<<ans;
		return 0;
	}
	if(flag1==1){
		sort(x+1,x+n+1);
		ans=m/x[1];
		cout<<ans;
		return 0;
	}
	if(n==2){
		dfs(1,0,1,0,m);
		cout<<ans;
		return 0;
	}
	if(flag2==1){
		sort(z+1,z+n+1);
		ans=m/z[1];
		m-=ans*z[1];
		ans*=2;
		sort(x+1,x+n+1);
		if(m>=x[1])ans++;
		cout<<ans;
		return 0;
	}
	return 0;
}
