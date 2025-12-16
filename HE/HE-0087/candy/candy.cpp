//!noip@Nov29,2025:dream
//感觉像动态规划又像贪心
//不是动态规划，就是贪心
//找到(x+y)/2最小的那一行，然后看是否有其他种类的糖果的第一个小于平均值，小于就拿，不小就不拿。
//都选完之后，无脑选(x+y)/2就好 
//为了防止出错，性价比最高的那种糖果捆绑销售，只能买一对，然后从剩下的里面去选就行了 
//还没完，为了防止出错，还要把两两配对组成一个小于等于minn的有效序列。 
#define ll long long
#include<bits/stdc++.h>
using namespace std;
const int N=1e5+500;
struct node{
	ll x;
	ll y;
}e[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
bool vst[N];
double mis=1e-6;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>e[i].x>>e[i].y;
	int num=1;
	sort(e+1,e+1+n,cmp);
	double minn=1.0*(e[1].x+e[1].y)/2.0;
	for(int i=2;i<=n;i++){
		if(minn>double(1.0*(e[i].x+e[i].y)/2.0)){
			minn=double(1.0*(e[i].x+e[i].y)/2.0);
			num=i;//拿最小 
		}
	}
	ll ans=0;
	for(int i=1;i<=num-1;i++){//首先先去买怎么dou 
		if((fabs((double)1.0*e[i].x-minn)<=mis or (double)1.0*e[i].x<=minn) and e[i].x<=e[num].x){
			if(m>=e[i].x){
				m-=e[i].x;
				vst[i]=1;
				ans++;
			}
			else break;
		}
		else break;
	}
	//cout<<ans<<"ans"<<m<<"m "<<minn<<"minn ";
	ans+=m/(e[num].x+e[num].y)*2;
	m-=m/(e[num].x+e[num].y)*(e[num].x+e[num].y);//能买性价比最高的就买
	//cout<<"\n"<<ans<<"ans"<<m<<"m "<<minn<<"minn ";
	//再瞅一遍 
	for(int i=1;i<=n;i++){//如果没买，看第一种,买了的一定不合法，因为我们选取的minn已经最小了 
		if(vst[i])continue;
		else {
			if(m>=e[i].x){
				m-=e[i].x;
				ans++;
			}
		}
	}
	cout<<ans;
	return 0;
}
