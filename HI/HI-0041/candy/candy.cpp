#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=1e5+5;
int n;ll m;
struct node{
	ll x,y;
	double mid;
}candy[maxn];
void made_A(){
	ll minn=1e9+7;
	for(int i=1;i<=n;i++){
		minn=min(candy[i].x,minn);
	}
	cout<<m/minn<<"\n";
}

double min_mid(){
	double minn_mid=1e9+7;
	for(int i=1;i<=n;i++){
		minn_mid=min(candy[i].mid,minn_mid);
	}
	return minn_mid;
}
int mark(ll a){
	for(int i=1;i<=n;i++){
		if(candy[i].x+candy[i].y==a){
			return i;
		}
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	bool flag_A=true,flag_B=true;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>candy[i].x>>candy[i].y;
		candy[i].mid=((candy[i].x*1.0)+(candy[i].y*1.0))/2;
		if(candy[i].x!=candy[i].y){
			flag_A=false;
		}
		if(candy[i].x<candy[i].y){
			flag_B=false;
		}
	}
	if(flag_A==true){
		made_A();
		return 0;
	}
	if(flag_B==true){
		return 0;
	}
	ll ans=0,num;
	double minn_mid=min_mid();
	int id=mark(minn_mid*2);

	num=(m/minn_mid)/2;
	
	ans+=num*2;
	ll left=m-num*minn_mid*2;
	if(left==0){
		cout<<ans<<"\n";
		return 0;
	}
	ll sec_0=1e9+7,sec_1=1e9+7;
	for(int i=1;i<=n;i++){
		if(i==id)continue;
		sec_0=min(sec_0,candy[i].y);
		sec_1=min(sec_1,candy[i].x);
	}
	int num_0=left/(sec_0+sec_1);
	if(left%(sec_0+sec_1)==0){
		ans+=num_0*2;
	}
	else{
		ans+=num_0*2+1;
	}
	cout<<ans<<"\n";
	fclose(stdin);
	fclose(stdout);
	return 0;
}

