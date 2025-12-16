#include <bits/stdc++.h>
using namespace std;
int n;
long long m;
struct price{
	long long x,y;
	long long total;
};
bool cmp(price j,price k){
	return j.x<k.x;
}
long long ans=0;
long long fx[100001];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long mintotal;
	price a[100001];
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i].x >> a[i].y;
		a[i].total=a[i].x+a[i].y;
	}mintotal=a[1].total;
	for(int i=2;i<=n;i++){mintotal=min(mintotal,a[i].total);}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){fx[i]+=(fx[i-1]+a[i].x);}
	for(int i=1; ;i++){
		if(mintotal*i==m){
			ans+=i*2;
			break;
		}if(mintotal*i>m){
			i=i-1;
			ans+=i*2;
			break;
		}
	}for(int i=n;i>=1;i--){
		int sum=fx[i]/mintotal*2;
		if(i>sum*2&&(ans-sum)/2*mintotal+fx[i]<=m){
			ans-=sum;
			ans+=i;
			cout << ans;
			return 0;
		}
	}
	cout << ans;
}
