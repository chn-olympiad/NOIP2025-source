#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,cnt1,cnt2,cnt,a[10010],maxn[10010];
struct candy{
	int x,y,sum;
}w[10010];
bool cmp1(candy &a,candy &b){
	return a.sum==b.sum? a.x<b.x:a.sum<b.sum;
}
void solve1(){
	ans=m/w[1].sum*2;
	if(a[1]==w[1].x){
		m-=ans/2*w[1].sum;
		if(m>=a[1]) ans++;
		return ;
	}
	for(int i=ans/2;i>=1;i--){
		int nowm=m-i*w[1].sum;
		maxn[i]=i*2;
		for(int j=1;j<=cnt;j++){
			if(a[j]<=nowm){
				nowm-=a[j];
				maxn[i]++;
			}else break;
		}
		if(maxn[i]<maxn[i+1]){
			ans=i+1;
			break;
		}
	}
	cout<<maxn[ans];
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	cnt=n;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&w[i].x,&w[i].y);
		a[i]=w[i].x;
		w[i].sum=w[i].x+w[i].y;
		if(w[i].x==w[i].y) cnt1++;
		if(w[i].x>=w[i].y) cnt2++;
	} 
	sort(a+1,a+1+n);
	sort(w+1,w+1+n,cmp1);
	for(int i=n;i>=1;i--){
		if(a[i]>=w[1].sum) cnt--;
		else break;
	}
	if(cnt1==n) cout<<m/w[1].x;
	else solve1();
	return 0;
}
