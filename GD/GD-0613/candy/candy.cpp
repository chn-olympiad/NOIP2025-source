#include<iostream>
#include<cstdio>
#include<cctype>
#include<algorithm>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+ch-48;
		ch=getchar();
	}
	return x*f;
}
const int N=1e5+1;
struct cand{
	int exp[2];
	bool op;
};
int n,m,sum,cnt;
cand a[N];
bool flag=true;
bool cmp_e(cand x,cand y){
	return x.exp[0]<y.exp[0];
}
bool cmp_s(cand x,cand y){
	return (x.exp[0]+x.exp[1])<(y.exp[0]+y.exp[1]);
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].exp[0]=read(),a[i].exp[1]=read();
		if(a[i].exp[0]!=a[i].exp[1])flag=false;
		a[i].op=false;
	}
	if(n==1){
		while(sum<=m){
			sum+=a[1].exp[a[1].op];
			cnt++;
			a[1].op=!a[1].op;
		}
		printf("%lld",cnt-1);
		return 0;
	}else if(flag){
		sort(a+1,a+n+1,cmp_e);
		printf("%lld",m/a[1].exp[0]);
		return 0;
	}
	int t=0;
	sort(a+1,a+n+1,cmp_s);
	for(int i=2;i<=n;i++){
		if(a[i].exp[0]<=(a[1].exp[0]+a[1].exp[1])/2){
			sum+=a[i].exp[0];
			swap(a[i].exp[0],a[i].exp[1]);
			cnt++;
			if(sum>=m){
				if(sum>m)cnt--;
				printf("%lld",cnt);
				return 0;
			}
		}
	}
	int v=a[1].exp[0]+a[1].exp[1];
	t=(m-sum)/v;
	sum+=t*v;
	cnt+=t*2;
	sort(a+1,a+n+1,cmp_e);
	for(int i=1;i<=n;i++){
		if(sum>=m){
			if(sum>m)cnt--;
			break;
		}
		sum+=a[i].exp[0];
		cnt++;
	}
	printf("%lld",cnt);
	return 0;
}
