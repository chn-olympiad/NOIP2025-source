#include <bits/stdc++.h>
using namespace std;
struct node{
	long long X,Y;
	friend bool operator < (node a,node b){
		return a.X<b.X;
	}
};
node price[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,p;
	long long m;
	long long temp = LLONG_MAX,ans1 = 0,ans2 = 0;
	scanf("%d%lld",&n,&m);
	long long temp_m = m;
	for (int i=1;i<=n;i++){
		scanf("%lld%lld",&price[i].X,&price[i].Y);
		temp = min(temp,price[i].X+price[i].Y);
	}
	sort(price+1,price+n+1);
	for (int i=1;i<=n;i++){
		if (price[i].X<=temp/2){
			temp_m = temp_m-price[i].X;
			ans1++;
		}
		else{
			p = i;
			break;
		}
	}
	ans1 = ans1+(temp_m/temp)*2;
	long long tmp = temp_m/temp+1;
	temp_m = temp_m-(temp_m/temp)*temp;
	for (int i=p;i<=n;i++){
		if (price[i].X<temp_m){
			temp_m = temp_m-price[i].X;
			ans1++;
		}
		else{
			break;
		}
	}
	m = m-tmp*temp;
	if (m>=0){
		ans2 = tmp*2;
		for (int i=1;i<=n;i++){
			if (price[i].X<m){
				m = m-price[i].X;
				ans2++;
			}
			else{
				break;
			}
		}
	}
	printf("%lld",max(ans1,ans2));
	return 0;
}
