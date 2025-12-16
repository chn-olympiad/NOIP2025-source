#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
int ans,tmp;
int flag;
int x[100005],y[100005],xy[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		xy[i]=x[i]+y[i];
	}
	sort(xy+1,xy+n+1);
	ans+=2*(m/xy[1]);
	sort(x+1,x+n+1);
	for (int i=1;i<=n;i++){
		tmp+=x[i];
		if(tmp>xy[1]){
			tmp-=x[i];
			break;
		}
		if(tmp<=xy[1]&&i>=3){
			flag=i-2;
		}
	}
	ans+=flag;
	if(flag!=0){
		m=m-xy[1]*(m/xy[1]-1);
		m-=tmp;
		for (int i=flag+3;;i++){
		if(m>=x[i]){
			ans++;
			m-=x[i];
		}
		if(m<x[i+1]){
			break;
		}
	}
	}
	else{
		m=m-xy[1]*(m/xy[1]);
		for (int i=1;;i++){
		if(m>=x[i]){
			ans++;
			m-=x[i];
		}
		if(m<x[i+1]){
			break;
		}
	}
	}
	cout<<ans;
	return 0;
}
