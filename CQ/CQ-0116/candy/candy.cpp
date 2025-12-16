#include<bits/stdc++.h>
#define int long long
using namespace std;
struct f{int x,y;}a[100005];
const int S=1e18+10;
bool cmp(f xs,f ys){return xs.x<ys.x;}
int num[100005],pw[100005];
priority_queue<int>q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int sum=S,n,m;cin>>n>>m;
	int id=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].y+=a[i].x;
		if(sum>a[i].y||(!id||(sum==a[i].y&&a[id].y-a[id].x<a[i].y-a[i].x))) id=i;
		sum=min(sum,a[i].y);
	}int pdd=m/sum;
	int ans=m/sum*2,ans1=ans;
	m=(m-(m/sum*sum));
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++) num[i]=num[i-1]+a[i].x;
	for(int i=n-1;i>=1;i--){
		if(a[i+1].x+a[i].x<=sum) pw[i]=sum-a[i+1].x-a[i].x;
		pw[i]=pw[i]+pw[i+2];
	}
	for(int i=1;i<=n;i++){
		if((n-i+1)/2>pdd){
			pw[i]=pw[i]-pw[i+pdd*2];
		}
	}
	for(int i=1;i<=n;i++){
		int ms=m+pw[i+1];
		if(a[1].x<=ms){
			int l=1,r=i,an=1;
			while(l<=r){
				int mid=(l+r)/2;
				if(num[mid]<=ms) l=mid+1,an=mid;
				else r=mid-1;
			}
			ans=max(ans,ans1+an); 
		}
	}
	cout<<ans;
	return 0;
}
/*
好吧，4年还是白学了，不知道147能不能有一个三等奖，三等奖好像看不见，可惜了
所以到底怎样的结局才配得上这一路的风波呢？ 

好像做过，容易发现取偶数颗糖的情况可以转换成取两颗这样的糖，这是等价的
他只要求了数量要多，没有要求种类情况，那么直接取一个的最优和两个的最优出来对比
这样应该就能过了
等等，设计贪心错了，现在考虑单个贡献对答案的影响。
考虑先全部以两者相加最小的选，然后局面变成反悔贪心，每一颗糖就只能最多再选一次
错了，是每一个糖最多可以选两次，两次以上前面就包含了
*/
