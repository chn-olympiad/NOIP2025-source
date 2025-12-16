#include <iostream>
#include <algorithm>
#include <vector>
#include <cstring>
#include <fstream>
using namespace std;
using ll = long long;
const int N=100010;
struct candy
{
	int x,y,sum;	
}a[N];
bool cmp1(candy a,candy b){
	return a.x<b.x;
}
bool cmp2(candy a,candy b){
	return a.sum<b.sum;
}
int n;
pair<long long,int>smin={1e18,0};
ll m,ans=0;
int main(void){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);

	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		int x,y;
		cin>>x>>y;
		a[i]={x,y,x+y};
		if(x+y<smin.first) smin={min(smin.first,(ll)x+y),i};
	}
	int t;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(m>=a[i].sum){
			if(a[i].x<a[i].y){
				t=m/a[i].sum;
				t--;
				ans+=t*2;
				m-=t*a[i].sum;
				m-=a[i].x;
				ans++;
			}else{
				t=m/a[i].sum;
				ans+=t*2;
				m-=t*a[i].sum;
			}
		}
	}
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++){
		if(m>=a[i].x){
			m-=a[i].x;
			ans++;
		}
	}
	cout<<ans<<'\n';

	return 0;
}