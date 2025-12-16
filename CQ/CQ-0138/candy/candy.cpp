#include<bits/stdc++.h>
using namespace std;
#define ls id<<1
#define rs id<<1|1
#define ull unsigned long long
#define fi first
#define se second  
#define MAXN 200000
int n;
long long m;
int a[MAXN+5],b[MAXN+5];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	int x,y,tot=0;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[i]=x,b[i]=x+y;
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	long long sum=0,ans=0;
	ans=m/b[1]*2;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		ans=max(ans,1LL*i+(m-sum)/b[1]*2);
	}
	printf("%lld\n",ans);
} 
