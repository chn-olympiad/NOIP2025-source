#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll n,m,mm,p,ans,ans2=-1;
bool v[100005];
pair<ll,ll> a[100005];
bool cmp(pair<ll,ll> x,pair<ll,ll> y){
	return x.first<y.first;
}
void ff1(){
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[p].first+a[p].second>a[i].first+a[i].second)
			p=i;
		if(a[p].first+a[p].second==a[i].first+a[i].second)
		if(a[p].first>a[i].first)
			p=i;
	}
	ll kkk=a[p].first+a[p].second;
//	cout<<a[p].first<<" "<<a[p].second<<"\n";
	ll t=(m/kkk)*2;
	m-=(t*kkk)/2;
	ans+=t;
//	cout<<ans<<"\n";
	int i=1;
	int v=0;
	for(i=1;i<=n;i++){
//		if(a[i].first>kkk) break;
		if(m-a[i].first<0) {
//			cout<<a[i].first<<"\n";
			break;
		}
//		cout<<" "<<a[i].first<<"\n";
		ans++;
		m-=a[i].first;
		if(i==p) v=1;
	}
	ll x[2]={a[p].first,a[p].second};
	ll sum=0,cnt=0;
//	cout<<i<<"\n";
	
	for(;i<=n;i++){
//		cout<<" "<<a[i].first<<"\n";
		if(sum+a[i].first<=x[v]){
			sum+=a[i].first;
			cnt++;
		}
		if(sum>=x[v]&&cnt>1){
			ans+=cnt-1;
			sum=cnt=0;
		}
	}
}
void ff2(){
	ll aa[100005][2];
	for(int i=0;i<=n;i++)
		aa[i][0]=a[i].first,aa[i][1]=a[i].second;
	while(m>0){
		int pp=0;
		aa[0][0]=aa[0][1]=1e18;
		for(int i=1;i<=n;i++){
			if(aa[pp][v[pp]]>aa[i][v[i]]){
				pp=i;
			}
			if(aa[pp][v[pp]]==aa[i][v[i]])
			if(aa[pp][!v[pp]]>aa[i][!v[i]])
			pp=i;
		}
		m-=aa[pp][v[pp]];
		if(m<0) break;
		ans++;
		v[pp]=!v[pp];
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
//	freopen("candy7.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>mm;
	m=mm;
	a[0]={1e18+1,1e18+1};
	for(int i=1;i<=n;i++)
		cin>>a[i].first>>a[i].second;
	ff1();
	ans2=max(ans,ans2);
	m=mm,ans=0;
	ff2();
	ans2=max(ans,ans2);
	
	cout<<ans2;
	
	return 0;
}
//应该没有人看见我代码的
//实在太菜不会打了
//所以打了几种方法取个最大值，都是不保证正确性的…… 
//至于为什么会过第七个点我也不知道，但是三四点是没过的 
//还有十分钟结束、
//能拿多少分就看思思艾弗数据水不水了……
//甚至暴力都不会打、 
