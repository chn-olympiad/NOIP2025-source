#include <bits/stdc++.h>
#define minn mwed2
#define by2 wdew
#define int long long
const int maxn=1e5+5;
const int bign=1e18+5;
int n,m,t=0,ans=0;
using namespace std;
struct node{
	int x,y,sum,place,flag=0;
};
node candy[maxn];
bool cmp1(node x1,node x2){
	return x1.sum<x2.sum;
}
bool cmp2(node x1,node x2){
	return x1.x<x2.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int by2=bign;
	for(int i=1;i<=n;i++){
		cin>>candy[i].x>>candy[i].y;
		candy[i].place=i;
		candy[i].sum=candy[i].x+candy[i].y;
		by2=min(by2,candy[i].sum);
	}
	//cout<<by2<<" "<<candy[1].x<<" "<<candy[1].y<<endl;
	sort(candy+1,candy+n+1,cmp2);
	for(int i=1;i<=n;i++){
		candy[i].flag=0;
	}
	for(int i=2;i<=n;i+=2){
		if(candy[i].x+candy[i-1].x<=by2){
			ans+=2;
			m-=candy[i].x;
			m-=candy[i-1].x;
			candy[i].flag=1;
			candy[i-1].flag=1;
			//cout<<candy[i-1].x<<" "<<candy[i-1].y<<endl;
			//cout<<candy[i].x<<" "<<candy[i].y<<endl;
			t=i;
		}
		else{
			//cout<<candy[i].x<<" "<<candy[i].y<<endl;
			break;
		}
	}
	while(m>=by2){
		ans+=2;
		m-=by2;
	}
	//cout<<m<<endl;
	int minn=bign;
	for(int i=1;i<=n;i++){
		if(candy[i].flag==0){
			minn=min(minn,candy[i].x);
		}
	}
	//cout<<minn<<endl;
	if(m>=minn){
		ans++;
	}
	if((m+candy[t].x)>=by2){
		ans++;
	}
	cout<<ans;
}
