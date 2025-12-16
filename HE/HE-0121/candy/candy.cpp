#include<bits/stdc++.h>
using namespace std;

const int N=1e5+10;
struct node{
	long long x,y;
	long long z;
}a[N];
int b[N];
long long n,m;
long long dp[2][10010];
long long minn=1e11;
long long ans;
long long t,t1;
bool cmp(node x,node y){
	return x.x<y.x;
}


int main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>m;
	t=m;
	t1=m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		b[i]=a[i].y;
		minn=min(minn,a[i].z);
		//cout<<a[i].z<<"\n";
	}
	//cout<<minn<<"-----------\n";
	long long p=m/minn;
	//cout<<p<<"\n";
	m-=(p*minn);
	ans+=p*2;
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++){
		if(m>=a[i].x) {
			ans++;
			m-=a[i].x;
		}
		else break;
	}
	m=t;
	long long ans1=0,ans2=0;
	for(int i=1;i<=p;i++){
		m-=(i*minn);
		ans1=i*2;
		for(int j=1;j<=n;j++){
			if(m>=a[j].x){
				ans1++;
				m-=a[j].x;
			}
			else break;
		}
		ans2=max(ans2,ans1);
		m=t;
	}
	ans=max(ans,ans2);
	ans1=0;
	while(t){
		bool f=0;
		for(int i=1;i<=n;i++){
			if(t>=a[i].x){
				ans1++;
				t-=a[i].x;
			}
			else {
				f=1;
				break;
			}
		}
		if(f) break;
		for(int i=1;i<=n;i++){
			if(t>=b[i]){
				ans1++;
				t-=b[i];
			}
			else {
				f=1;
				break;
			}
		}
		if(f) break;
	}
	
	cout<<max(ans,ans1)<<"\n";
	
	return 0;
} 
