#include <bits/stdc++.h>
using namespace std;
struct Node{
	long long a,b;
}st[100010];
int n;
long long m;
long long ans;
bool cmp(Node x,Node y){
	return x.a<y.a;
}
long long ma=100000000000000010;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&st[i].a,&st[i].b);
		long long b=st[i].a+st[i].b;
		if(b<ma) {
		ma=b;
	}
	}
	sort(st+1,st+n+1,cmp);
	long long sum=0;
	for(int i=0;i<=n;i++){
		sum+=st[i].a;
		if(sum>m) break;
		ans=max(ans,(m-sum)/ma*2+i);
	} 
	cout<<ans;
	return 0;
}
