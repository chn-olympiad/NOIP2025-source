#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100005
int n,m,num1=1,ans=0,ans1=0,num;
int cnt;
struct node{
	int w[2],id;
}c[N];
node tmp;
bool cmp1(node a,node b){
	if(a.w[0]+a.w[1]==b.w[0]+b.w[1])return a.w[0]>b.w[0];
	return a.w[0]+a.w[1]<b.w[0]+b.w[1];
}
bool cmp2(node a,node b){
	return a.w[0]<b.w[0];
}
bool used[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].w[0]>>c[i].w[1];
		c[i].id=i;
	}
	sort(c+1,c+n+1,cmp1);
//	cout<<c[1].w[0]<<' '<<c[1].w[1]<<'\n';
	num=c[1].w[0]+c[1].w[1];
	tmp=c[1];
	ans=(m/num)*2;
	cnt=ans;
	m=m%num;
//	cout<<num<<' '<<m<<' '<<ans<<'\n';
	sort(c+1,c+n+1,cmp2);
	ans1=max(ans1,ans);
	for(int i=1;i<=n;i++){
		if(c[i].id==tmp.id)continue;
//		cout<<c[i].w[0]<<' ';
		m-=c[i].w[0];
		ans++;
		if(m<0){
			if(abs(m)>=num){
				cnt-=(abs(m)/num)*2;
				ans-=(abs(m)/num)*2;
				m+=num*(abs(m)/num);
			}
			while(m<0&&cnt>=0){
				ans--;
				cnt--;
				m+=tmp.w[num1];
				num1=(num1+1)%2;
			}
		}
		if(m<0||cnt<0)break;
		ans1=max(ans1,ans);
	}
//	cout<<'\n';
	cout<<ans1;
	return 0;
}
