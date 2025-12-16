#include<bits/stdc++.h>
#define ll long long 

using namespace std;

const int MAXN=100010;

int n;
ll m;

struct candy{
	int x;
	int y;
}a[MAXN];

void A(){//所有的xi==yi -> 所有的糖果单价不变 
	int minn=INT_MAX;
	int ans; 
	for(int i=1;i<=n;i++){
		if(minn>a[i].x){
			minn=a[i].x;//找出最小单价  
		}
	}
	ans=m/minn;//求出可买糖果数量最大值 
	cout<<ans<<endl;
}

bool n1(){
	int ans=0;
	int tt=a[1].x+a[1].y;
	ans+=m/tt*2;
	m%=tt;
	if(m>=a[1].x) ans++;
	cout<<ans<<endl;
}

bool n2(){
	int ans=0;
	int total1=a[1].x+a[1].y;
	int total2=a[2].x+a[2].y;
	int av1=total1/2;
	int av2=total2/2;
	if(total1>total2){
		if(av2>a[1].x){
			ans++;
			m-=a[1].x;
		}
		ans+=m/total2;
		m%=total2;
		if(m>=a[1].x||m>=a[2].x) ans++;
	}else
	if(total1<total2){
		if(av1>a[2].x){
			ans++;
			m-=a[2].x;
		}
		ans+=m/total1*2;
		m%=total1;
		if(m>=a[1].x||m>=a[2].x) ans++;
	}else{
		if(a[1].x<a[2].x){
			m-=a[1].x;
			ans++;
		}
		else {
			m-=a[2].x;
			ans++;
		}
		ans+=m/total1;
		m%=total1;
		if(m>=a[1].x||m>=a[2].x) ans++;
	}
	cout<<ans<<endl;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	bool kd1=1;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) kd1=0;
	}
	if(kd1){
		A();
		return 0;
	}
	if(n==1){
		n1();
		return 0;
	}
	if(n==2){
		n2();
		return 0;
	} 
	return 0;
}

