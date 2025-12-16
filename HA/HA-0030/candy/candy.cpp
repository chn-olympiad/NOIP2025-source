#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n;
ll m;
struct node{
	ll sum;
	ll x,y;
}a[N];
bool cmp(node aa,node bb){
	if(aa.sum==bb.sum){
		return aa.x>bb.x;
	}
	return aa.sum<bb.sum;
}
bool cmp1(node aa,node bb){
	if(aa.x==bb.x){
		return aa.y<bb.y;
	}
	return aa.x<bb.x;
}
bool cmp2(node aa,node bb){
	return aa.y<bb.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	ll zz=a[1].sum,zx=a[1].x;
	ll ans=0;
	int la=0;
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++){
		while((m>=a[i].x+a[i].y)&&(a[i].y+a[i].x<=zz)){
			ans+=2;
			m-=a[i].x+a[i].y;
		}
		if(a[i].x*2<=zz&&m>=a[i].x){
			ans++;
			m-=a[i].x;
		}
		else{
			la=i-1;
			break;
		}
	}
	ans+=(m/zz)*2;
	m%=zz;
	if(m==0||la==0){
		cout<<ans<<endl;
		return 0;
	}
	sort(a+1,a+la+1,cmp2);
	for(int i=1;i<=la;i++){
		if(a[i].y<=m){
			m-=a[i].y;
			ans++;
		}
		else break;
	}
	cout<<ans<<endl;
	return 0;
}

