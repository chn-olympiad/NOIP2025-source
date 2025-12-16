//不要忘记删掉freopen的注释!!!! 
#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans=0;
struct f{
	int first,second;
	int totle;
}a[100005];
bool cmp1(f x,f y){
	return x.first<y.first;
}
bool cmp2(f x,f y){
	return x.totle<y.totle;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i].first>>a[i].second;
		a[i].totle=a[i].first+a[i].second;
		
	}
	sort(a+1,a+n+1,cmp2);
	int k=a[1].totle;
	ans=m/k;
	m-=k*ans;
	ans*=2;
	sort(a+1,a+n+1,cmp1);
	int now;
	//for(int i=1;i<=n;++i)cout<<a[i].first<<" "<<a[i].second<<" "<<a[i].totle<<endl; 
	for(int i=1;i<=n;i+=2){
		if(i+1<=n&&a[i].first+a[i+1].first<=k){
			m+=k-(a[i].first+a[i+1].first);
		}
		if(i+1>n||a[i].first+a[i+1].first>k){
			now=i;
			break;
		}
	}
	int T=m/k;
	ans+=T*2;
	m-=k*T;
	for(int i=now;i<=n;++i){
		if(m<a[i].first){
			break;
		}
		ans++;
		m-=a[i].first;
	}
	cout<<ans;
	return 0;
}
