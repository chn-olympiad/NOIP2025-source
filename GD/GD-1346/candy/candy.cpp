#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int a[N];
//bool cmp(node x,node y){
//	if(x.x==y.x)return x.y>y.y;
//	return x.x<y.x;
//}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,x;
	long long m,mina=2e9;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i],&x);
		mina=min(mina,(long long)a[i]+x);
	}
	sort(a+1,a+n+1);
//	for(int i=1;i<=50;i++){
//		cout<<"i="<<i<<" ";
//		cout<<"a[i].x="<<a[i].x<<" ";
//		cout<<"a[i].y="<<a[i].y<<" ";
//		cout<<endl;
//	}
	long long ans=m/mina*2,cnt=0,sum=0;
	for(int i=1;i<=n;i++){
		cnt=i;
		sum+=a[i];
		if(sum>m)break;
		cnt+=(m-sum)/mina*2;
		ans=max(ans,cnt); 
//		cout<<"i="<<i<<" ";
//		cout<<"m="<<m<<" ";
//		cout<<"ans="<<ans<<" ";
//		cout<<endl; 
	}
	printf("%lld",ans);
	return 0;
}
/*!noip@Nov29,2025:dream
2 10
4 1
3 3

3 15
1 7
2 3
3 1

4
8
33
16 
40 
83
1620
*/
