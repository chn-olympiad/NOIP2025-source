#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
#define PII pair<ll,ll>
#define fi first
#define se second

const int maxn=1e5+10;
int n;
ll m,x[maxn],z[maxn];
ll mi=1e18;
int cnt=0;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>z[i];
		if(x[i]+z[i]<mi) mi=x[i]+z[i];
	}
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++){
		if(mi<x[i]*2){
			int num=m/mi;
			cnt+=(num*2);
			m-=(mi*num);
		}
		if(x[i]>m) break;
		else{
			cnt++;
			m-=x[i];
		}
	}
	cout<<cnt;
	return 0;
}
