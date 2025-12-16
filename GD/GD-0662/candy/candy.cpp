#include<bits\stdc++.h>
using namespace std;
int xp[100005];
int tp[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	int mint;
	for(int i=1;i<=n;i++){
		cin>>xp[i]>>tp[i];
		tp[i]+=xp[i];
		if(i==1||mint>tp[i]) mint=tp[i];
	}
	sort(xp+1,xp+n+1);
	int top=0;
	int ans=0;
	while(xp[top+1]*2<mint){
		top++;
		ans++;
		m-=xp[top];
		if(top>=n) break;
	}
	ans+=(m/mint)*2;
	m%=mint;
	if(m+xp[--top]>mint) ans++;
	else if(xp[top+1]<m) ans++;
	cout<<ans<<endl;
	return 0;
}
