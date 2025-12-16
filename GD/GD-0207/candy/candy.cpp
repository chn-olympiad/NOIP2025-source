#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef pair<int,int> PII;
const int N=1e5+5;

int n,a[N],b[N];
LL m;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	LL mi1=m+1;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mi1=min(mi1,(LL)a[i]+b[i]);
	}
	LL ans=m/mi1*2,s=0;
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		s+=a[i];
		ans=max(ans,i+(m-s)/mi1*2);
	}
	cout<<ans;
	return 0;
} 
