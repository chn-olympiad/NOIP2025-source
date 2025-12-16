#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
#define LL long long
const LL inf=2e18;
int n,a,b,NOI[N];
LL m,o1,o2,s;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	o1=-inf,o2=inf;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a,&b);
		NOI[i]=a;
		o2=min(o2,1ll*(a+b));
	}
	sort(NOI+1,NOI+n+1);
	for(int i=0;i<=n;i++){
		s+=NOI[i];
		if(s>m)break;
		o1=max(o1,(m-s)/o2*2+i);
	}
	cout<<o1<<"\n";
	return 0;
}
