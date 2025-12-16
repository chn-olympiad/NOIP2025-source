#include<bits/stdc++.h>
using namespace std;
#define LL long long
const LL maxn=1e5+10;
LL n,m1,m2,m3,mname,z[maxn],ans1,ans2,ans3,mall,att;
struct candy{
	LL name;
	LL x;
	LL y;
	LL all;
}ca[maxn];
bool cmp1(candy& a,candy& b){
	return a.all<b.all;
}
bool cmp2(candy& a,candy& b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
//	freopen("answer.txt","w",stdout);
	cin>>n>>m1;
	m2=m1;
	ans1=ans2=att=0;
	for(int i=1;i<=n;i++)cin>>ca[i].x>>ca[i].y;
	for(int i=1;i<=n;i++)ca[i].all=ca[i].x+ca[i].y,ca[i].name=i;
	sort(ca+1,ca+1+n,cmp1);
	mname=ca[1].name;
	mall=ca[1].all;
	sort(ca+1,ca+1+n,cmp2);
	for(int i=1;i<=n;i++)z[i]=ca[i].x+z[i-1];
	ans2+=((m2-m2%mall)/mall)*2;
	m2=m2%mall;
	m3=m2;
	ans3=ans2;
	for(int i=1;i<=n;i++){
		m1=z[i]-m3;
		if(m1%mall==0)att=m1/mall;
		else if(m1>0)att=m1/mall+1;
		else att=0;
		att*=2;
		ans3=max(ans2+i-att,ans3);
	}
	cout<<ans3;
	return 0;
} 
