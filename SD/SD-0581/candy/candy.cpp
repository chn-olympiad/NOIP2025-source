#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef long long ll;
ll n,m;
struct node {
	ll a,b,sum;
}num[N];
bool cmp(node x,node y){
	return x.a<y.a;
}
ll ans;
ll minn=1e18+7;
int main (){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		cin>>num[i].a>>num[i].b;
		num[i].sum=num[i].a+num[i].b;
		minn=min(num[i].sum,minn);
	}
	sort(num+1,num+1+n,cmp);
	ll money=m,pos=0;
	for (int i=1;i<=n;i++){
		if (num[i].sum!=minn){
			money-=num[i].a;
			ans++;
		}
		else {
			pos=i;
			break;
		}
	}
	int flag=0; 
	ans+=(money/num[pos].sum)*2;
	money-=(money/num[pos].sum)*num[pos].sum;
	if (money>=num[pos].a) ans++,money-=num[pos].a,flag=1;
	int x=0;
	for (int i=pos-1;i>=1;i--){
		if (money+num[i].a>=minn){
			money=money+num[i].a-minn;
			ans++;
			x=i;
		}
	}
	if (flag==1 && money>=num[pos].b) money-=num[pos].b,flag=0,ans++;
	for (int i=1;i<=pos;i++){
		if (money>=num[i].b )money-=num[i].b,ans++;
	}
	for (int i=pos+1;i<=n;i++){
		if (money>=num[i].a )money-=num[i].a,ans++;
	}
	cout<<ans<<"\n";
	return 0;
}
