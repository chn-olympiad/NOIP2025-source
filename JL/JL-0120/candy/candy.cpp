#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
struct stu{
	int x,y,sum;
}a[N];
int b[N];
bool cmp(stu i,stu j){return i.sum<j.sum;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,res=0;
	scanf("%lld%lld",&n,&m);
	for(int i=0;i<n;i++){
		cin>>a[i].x>>a[i].y;
		b[i]=a[i].x;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a,a+n,cmp);
	int p=a[0].sum;
	for(int i=0;i<n;i++){
		if(a[i].sum==p){
			int cnt=0;
			int j=0;
			while(b[j]<p/2)j++;
			bool f=false;
			if(b[j]==p/2)f=true;
			for(int k=0;k<j;k++){
				cnt++;
				m-=b[k];
			}
			cnt+=(m/p*2);
			m=m%p;
			if(m>=a[i].x||(m>=p/2&&f))cnt++;
			res=max(res,cnt);
		}
		else break;
	}
	printf("%lld",res);
	return 0;
}
