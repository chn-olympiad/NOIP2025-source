#include<iostream>
#include<algorithm>
using namespace std;
long long n,m;
struct dsb{
	long long a,b;
}a[100006];
long long b[100006],c[100006];
bool bj[100006];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].a,&a[i].b);
		b[i]=a[i].a+a[i].b,c[i]=a[i].a;
	}
	sort(b+1,b+1+n);
	sort(c+1,c+1+n);
	long long t2=0;
	long long ans=0;
	long long tip=m;
	while(c[t2+1]*2<=b[1]&&tip>=c[t2+1]&&t2+1<=n){
		t2++;
		ans++;
		tip-=c[t2];
	}
	ans+=tip/b[1]*2;
	tip-=tip/b[1]*b[1];
	for(int i=t2;i>0;i--){
		if(tip>=b[1]-c[i]){
			tip-=b[1];
			tip+=c[i];
			ans++;
		}else break;
	}
	printf("%lld",ans);
	return 0;
}
/*
2 6
4 4
5 1


9 24
1 9
1 9
1 9
1 9
1 9
1 9
3 3
3 3
3 3
孩子们，J组写小作文 ，S组紫砂的就是我，我又来了
我S组T1死了，这一次我要一雪前耻，T1好水，但我发现我代码有点点问题（已改
----9:08 
*/
