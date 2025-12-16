#include <cstdio>
#include <iostream>
#include <algorithm>
using namespace std;

typedef unsigned int uint;
typedef long long llint;
typedef unsigned long long ullint;

llint a[100005],b[100005];
llint n,m,minb=0x7f7f7f7f7f7f7f7f,ans=0,t;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i+=1){
		cin>>a[i]>>b[i];
		b[i]+=a[i];
		if(b[i]<minb){
			minb=b[i];
		}
	}
	sort(a+1,a+n+1);
	a[0]=0;
	for(int i=1;i<=n;i+=1){
		a[i]+=a[i-1];
	}
	for(int i=n;i>=0;i-=1){
		if(m>=a[i]){
			t=(((m-a[i])/minb)<<1)+i;
			if(t>ans){
				ans=t;
			}
			//fprintf(stderr,"%d %lld %lld %lld %lld\n",i,a[i],t,ans,minb);
		}
	}
	cout<<ans<<endl;
	return 0;
}

