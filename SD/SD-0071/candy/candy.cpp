//#include <bits/stdc++.h>
//using namespace std;
//const int N=1e5+5;
//int x[N],y[N];
//int n;
//#define ll long long
//ll m,ans1=0,ans2=0,t;
//struct node{
//	int sum,id,_x,_y;
//}a[N];
////struct fnode{
////	int x,y;
////}b[N];
//bool cmp(node A,node B){
//	if(A.sum!=B.sum) return A.sum<B.sum;
//	return A._y>B._y;
//}
//bool cmp1(node A,node B){
//	return A._x<B._x;
//}
//int main(){
//	scanf("%d%lld",&n,&m);
//	t=m;
//	for(int i=1;i<=n;++i){
//		scanf("%d%d",&x[i],&y[i]);
//		a[i].id=i;
//		a[i].sum=x[i]+y[i];
//		a[i]._x=x[i];
//		a[i]._y=y[i];
//	}
//	sort(a+1,a+n+1,cmp);
//	ans1+=(m/(ll)a[1].sum)*(ll)2;
//	m-=(m/(ll)a[1].sum)*(ll)a[1].sum;
//	sort(x+1,x+n+1);
//	for(int i=1;i<=n;++i) if(m>=x[i]){
//		m-=(ll)x[i];
//		ans1++;
//	}
//	
//	int pos=0;
//	if(a[1].sum<=t){
//		ans2+=(t/(ll)a[1].sum)*(ll)2 -2;
//		t-=(t/(ll)a[1].sum)*(ll)a[1].sum;
//		t+=a[1].sum;
//		pos=a[1].id;
//	}
//	sort(a+2,a+n+1,cmp1);
//	for(int i=2;i<=n;++i) if(t>=a[i]._x && pos!=a[i].id){
//		t-=(ll)a[i]._x;
//		ans2++;
//	}
//	printf("%lld\n",max(ans1,ans2) );
//}


#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int x[N],y[N];
int n;
#define ll long long
ll m,ans1=0,ans2=0,t;
struct node{
	int sum,id,_x,_y;
}a[N];
//struct fnode{
//	int x,y;
//}b[N];
bool cmp(node A,node B){
	if(A.sum!=B.sum) return A.sum<B.sum;
	return A._y<B._y;
}
bool cmp1(node A,node B){
	return A._x<B._x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%d%lld",&n,&m);
	t=m;
	for(int i=1;i<=n;++i){
		scanf("%d%d",&x[i],&y[i]);
		a[i].id=i;
		a[i].sum=x[i]+y[i];
		a[i]._x=x[i];
		a[i]._y=y[i];
	}
	sort(a+1,a+n+1,cmp);
	ans1+=(m/(ll)a[1].sum)*(ll)2;
	m-=(m/(ll)a[1].sum)*(ll)a[1].sum;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;++i) if(m>=x[i]){
		m-=(ll)x[i];
		ans1++;
	}
	
	int pos=0;
//	if(a[1].sum<=t){
//		ans2+=(t/(ll)a[1].sum)*(ll)2 -2;
//		t-=(t/(ll)a[1].sum)*(ll)a[1].sum;
//		t+=a[1].sum;
//		pos=a[1].id;
//	}
	sort(a+2,a+n+1,cmp1);
	ll asn=0;
	for(int i=2;i<=n;++i){
		asn+=a[i]._x;
		if(asn>t) break;
		ll m=t-asn;
		ll tmp=i-1;
		tmp+=(m/(ll)a[1].sum)*(ll)2;
		m-=(m/(ll)a[1].sum)*(ll)a[1].sum;
		if(m>=a[1]._x) tmp++;
		ans2=max(ans2,tmp);
	}
	printf("%lld\n",max(ans1,ans2) );
	
	return 0;
}
