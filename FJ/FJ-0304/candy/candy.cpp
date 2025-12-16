#include <bits/stdc++.h>
using namespace std;
const int N=1e5+7;
long long n,m,sum=0,cnt=1e18+1,ans;
struct aaa{
	long long x,y,xy;
}a[N];
bool cmp(aaa x,aaa y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdin);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].xy=a[i].x+a[i].y;
		cnt=min(cnt,a[i].xy);
	}
	sort(a,a+n,cmp);
	ans=0;
	long long i;
	for(i=0;i<n;i++){
		if(a[i].x<cnt/2){
			ans++;
			sum+=a[i].x;
		}else{
			break;
		}		
	}
	if(i>0){
		ans+=max(max((m-a[i].x-sum)/cnt*2+1,(m-sum)/cnt*2),max((m-a[i].x-sum)/cnt*2+1,(m-sum+a[i-1].x)/cnt*2-1));
	}else{
		ans+=max((m-a[i].x-sum)/cnt*2+1,(m-sum)/cnt*2);
	}
	cout<<ans;
	return 0;
}
