#include<bits/stdc++.h>
#define int long long
using namespace std;

const int noipbisheng=211985;

int x[noipbisheng],y[noipbisheng];
int r[noipbisheng];
int www=0;

void dfs(int k,int n,int m,int num_B){
	if(k==n){
		int ans=0;
		for(int i=1;i<=n;i++){
			ans+=r[i];
			m-=x[i]*r[i];
		}
		if(m<0)return;
		ans+=(m/num_B*2);
		www=max(ans,www);
		return ;
	}
	dfs(k+1,n,m,num_B);
	r[k+1]=1;
	dfs(k+1,n,m,num_B);
	r[k+1]=0;
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	bool A=1,B=1;
	int num_A=0x3f3f3f3f,num_B=0x3f3f3f3f;
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])A=0;
		if(x[i]<y[i])B=0;
		if(x[i]<num_A)num_A=x[i];
		if(x[i]+y[i]<num_B){
			num_B=x[i]+y[i];
		}
	}
	if(n==1){
		int ans=m/(x[1]+y[1])*2;
		m=m%(x[1]+y[1]);
		if(m>=x[1])ans++;
		cout<<ans;
		return 0;
	}
	if(n==2){
		int ans1=m/num_B*2;
		int ans2=(m-num_A)/num_B*2+1;
		cout<<max(ans1,ans2);
		return 0;
	}
	if(n<=10){
		dfs(0,n,m,num_B);
		cout<<www;
		return 0;
	}
	if(A==1){
		cout<<m/num_A;
		return 0;
	}
	if(B==1){
		int cnt=m/num_B*2;
		int num=m%num_B;
		if(num>=num_A)cnt++;
		cout<<cnt;
		return 0;
	}
	int ans=0;
	double val=num_B/2.0;
	sort(x+1,x+1+n);
	int i;
	for(i=1;i<=n;i++){
		if(val>=x[i]){
			m-=x[i];
			ans++;
			continue;
		}
		break;
	}
	ans+=(m/num_B*2);
	m=m%num_B;
	if(m>=x[i])ans++;
	
	cout<<ans;
}
/*

2 10
4 1
3 3

3 15
1 7
2 3
3 1



232 34

4 76
18 2000
18 2000
18 2000
29 9


*/
