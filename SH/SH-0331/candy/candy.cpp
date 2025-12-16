#include<bits/stdc++.h>
using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,min=1000000010,x[100010],y[100010],s[100010];
	long long m,ans=0;
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		s[i]=x[i]+y[i];
	}
	for(int i=0;i<n;i++)
		if(min>s[i])
			min=s[i];
	sort(x,x+n);
	int j;
	bool flag1=0;
	for(j=0;j<n;j++){
		if(x[j]<=min/2){
			ans++;
			m-=x[j];
			flag1=1;
		}
		else break;
	}
	if(flag1){
		m+=x[j-1];
		ans--;
	}
	bool flag=0;
	if(x[j-1]+x[j]<=min){
		ans++;
		m-=x[j-1];
		flag=1;
	}
	ans+=(m/min)*2;
	m%=min;
	if(flag==0&&m>=x[j-1])
		ans++;
	else if(flag==1&&m>=x[j])
		ans++;
	cout<<ans; 
	return 0;
}
