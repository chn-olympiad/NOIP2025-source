#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5;
struct node{
	int a,b;
}a[maxn],b[maxn];
int n,m,ans;
bool cmp1(node x,node y){
	return x.a==y.a?x.b<y.b:x.a<y.a;
}
bool cmp2(node x,node y){
	return (x.a+x.b)==(y.a+y.b)?x.a<y.a:(x.a+x.b)<(y.a+y.b);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%lld%lld",&a[i].a,&a[i].b);
	for(int i=1;i<=n;i++)b[i].a=a[i].a,b[i].b=a[i].b;
	sort(a+1,a+n+1,cmp1);
	sort(b+1,b+n+1,cmp2);
	node ax=b[1];
	if(!(m%(ax.a+ax.b))){
		int t=m/(ax.a+ax.b);
		cout<<(t*2);
	}
	else{
		int t=m/(ax.a+ax.b),kk=t*(ax.a+ax.b),curm=m-kk;
		ans+=t*2;
//		curm-=t*(ax.a+ax.b);
		for(int i=1;i<=n;i++){
			if(a[i].a<=curm){
				curm-=a[i].a;
				ans++;
			} 
		}
		printf("%lld",ans);
	}
} 
