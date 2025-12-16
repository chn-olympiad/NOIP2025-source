#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int n;
long long m,ans=0;
struct candy{
	long long cnt,fl;
	double av;
}a[N];
bool cmp(candy u,candy v){
	return u.av<v.av;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		long long x,y;
		cin>>x>>y;
		a[2*i-1].av=1.0*x;
		a[2*i-1].cnt=1;
		a[2*i-1].fl=1;
		a[2*i].av=1.0*(x+y)/2;
		a[2*i].cnt=2;
		a[2*i].fl=0;
	}
	n*=2;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].fl==1&&m>=a[i].av){
			ans++;
			m-=a[i].av;
		}
		else if(a[i].fl==0&&m>=a[i].av*2){
			ans+=(m/(a[i].av*2))*2;
			m-=ans*(a[i].av*2);
		}
		else{
			break;
		}
	}
	cout<<ans;
	return 0;
}
