#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,mn=LLONG_MAX,ans;
struct node{
	int x,y;
}a[100005];
vector<int> vec;
bool cmp(node X,node Y){
	return X.x<Y.x;
}
priority_queue<int> q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		mn=min(mn,a[i].x+a[i].y);
	}
	int k=m/mn;
	ans+=m/mn*2;
	m%=mn;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(m>=a[i].x){
			m-=a[i].x;
			ans++;
			continue;
		}
		if(k>0){
			int t=0,sum=0;
			while(i+t<=n&&sum+a[i+t].x<=mn+m){
				sum+=a[i+t].x;
				t++;
			}
			if(t>2){
				m+=mn-sum;
				ans+=t-2;
				i+=t-1;
				k--;
			}
		}
	}
	printf("%lld\n",ans);
	return 0;
}
