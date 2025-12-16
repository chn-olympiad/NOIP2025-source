#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m;
struct node{
	int price;
	int kind;
	bool num;
	bool operator<(const node com)const{
		return price>com.price;
	}
};
priority_queue<node> q;
int a[N],b[N];
int top,ans=LONG_LONG_MIN;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	int mn=LONG_LONG_MAX;
	for(int i=1;i<=n;i++)mn=min(a[i]+b[i],mn);
	sort(a+1,a+n+1);
	int sum=0;
	for(int i=0;i<=n;i++){
		int cnt=i;
		sum+=a[i];
		cnt+=(m-sum)/mn*2;
		ans=max(ans,cnt);
	}
	cout<<ans;
	return 0;
}
