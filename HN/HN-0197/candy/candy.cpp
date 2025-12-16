#include<bits/stdc++.h>
#define ll long long
using namespace std;

priority_queue<int,vector<ll>,greater<ll> > q1;//xiao gen dui
priority_queue<ll> q2;//da gen dui

ll n,m;
struct e{
	ll a,b;
}a[200001];

ll ans=3000000001,sum=0,sum1;

bool cmp(e x,e y){
	return x.a<y.a;
}

double ans1;
ll ans2;
ll cx;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	
	for(int i=1;i<=n;i++){
		cin>>a[i].a>>a[i].b;
		if(ans>a[i].a+a[i].b)cx=i;
		ans=min(a[i].a+a[i].b,ans);
	}
	
	//cout<<a[cx].a<<' '<<a[cx].b<<endl;
	
	ans1=ans/2;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m>=a[i].a&&a[i].a<=ans1){
			//cout<<a[i].a<<' '<<a[i].b<<endl;
			m-=a[i].a;
			sum++;
		}
		else {
			ans2=i-1;
			break;
		}
	}
	
	sum1=m/ans;
	sum1*=2;
	m%=ans;
	//cout<<m<<endl;
	
	sum=sum+sum1;
	if(m+a[ans2].a>=ans)sum++;
	
	cout<<sum;
	return 0;
}
