//m 1e18 dp? 
//每个糖果有两个信息
//分别是购买一次的,应该小于平均费用 
//和购买两次的
//思路1：先把第一次购买便宜的全部做一遍，之后两遍的全部给加起来和最小的 
//细节1:不能直接把最后剩余的拿出来直接结束
//如果sum做两次都做不到再找别的，那么别的可能做两次也一定找不到 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+9;
struct node{
	ll x,y;
	bool operator<(const node&a) const{
		return x<a.x;
	}
}e[N];
ll a[N];
ll n,m;
ll ans=0;
int tag=0;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>e[i].x>>e[i].y;
	}
	sort(e+1,e+n+1);
	ll sum=e[1].x+e[1].y;
	for(int i=2;i<=n;i++){
		if(e[i].x+e[i].y<sum){
			sum=e[i].x+e[i].y;
		}
	}
	for(int i=1;i<=n;i++){
		if(e[i].x<ceil(sum/2.0*1.0)){
			m-=e[i].x;
			ans++;
			a[i]=e[i].y;
			tag=i;//记录到最后一个小于性价比的数 
		}
		else
			a[i]=e[i].x;
	}
	ll tmp=(m/sum);
	ans=ans+tmp*2;
	m=(m%sum);
	if(m<ceil(sum/2.0*1.0)){
		cout<<ans;
		return 0;
	}
	sort(a+1,a+n+1);
	tmp=m;
	ll ans1=ans;
	for(int i=1;i<=n;i++){ //丢给大于性价比的处理 
//		cout<<a[i]<<" "<<tmp<<endl;
		if(tmp<a[i]) break;
		else if(tmp>=a[i]){
			tmp-=a[i];
			ans1++;
		}
	}
//	cout<<ans1;
	tmp=m;
	int i=tag;
	while(((e[i].x+tmp)/sum)*2>(tag-i+1)){
		tmp+=e[i].x;
		i--;
	}
//	cout<<sum;
	ans=ans-(tag-i)+(tmp/sum)*2;
	cout<<max(ans1,ans);
	return 0;
} 
