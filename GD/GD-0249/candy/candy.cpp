#include<bits/stdc++.h>
using namespace std;
struct kkk{
	long long x,y,sum;
}a[100010];
int n;
long long m,ans;
long long Buy1 = 1e18;
bool cmp(kkk a,kkk b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i = 1;i <= n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].sum = a[i].x+a[i].y;
		Buy1 = min(a[i].sum,Buy1);
		
	}
	sort(a+1,a+1+n,cmp);
	ans = (m/Buy1)*2;
	for(long long i = 1;i <= n;i++){
		if(m-a[i].x<0){
			break;
		}
		else{
			m-=a[i].x;
			long long tmp = i+(m/Buy1)*2;
			ans = max(ans,tmp);
		}
	}
	cout<<ans;
	return 0;
} 
