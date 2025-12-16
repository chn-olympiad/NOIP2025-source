#include<bits/stdc++.h>
#define int long long 
using namespace std;
struct cost{
	int a,b;
	double average;
}costs[10009];
bool cmp1(cost a,cost b){
	return (a.average<b.average);
}
bool cmp2(cost a,cost b){
	return (a.a<b.a);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,cnt=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>costs[i].a>>costs[i].b;
		costs[i].average=(costs[i].a+costs[i].b)/2.0;
		if(costs[i].average==costs[i].a){
			cnt++;
		}
	}
	sort(costs+1,costs+n+1,cmp1);
	if(cnt==n){
		cout<<m/costs[1].a;
		return 0;
	}
	int ans=0;
	ans+=m/(costs[1].a+costs[1].b)*2;
//	cout<<ans<<endl<<costs[1].a+costs[1].b<<endl<<costs[1].a<<endl;
//	cout<<ans*(costs[1].a+costs[1].b)/2<<endl;
	m-=ans*(costs[1].a+costs[1].b)/2;
	sort(costs+1,costs+n+1,cmp2);
//	cout<<m<<endl;
	while(m>0){
		m-=costs[1].a;
//		cout<<costs[1].a<<endl<<m<<endl;;
		if(m<0) break;
		int tmp=costs[1].a;
		costs[1].a=costs[1].b;
		costs[1].b=tmp;
		sort(costs+1,costs+n+1,cmp2);
		ans++;
	}
	cout<<ans;
	return 0;
}//65pts+-10pts
