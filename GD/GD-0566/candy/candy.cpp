# include <bits/stdc++.h>
using namespace std;
struct op{
	long long int x,y,tot;
};
op a[100005],b[100005];
int kmp(op a,op b){
	return a.tot<b.tot;
}
int kmp1(op a,op b){
	return a.x<b.x;
}
long long int x,y,n,m,num=0,num1[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1;i<=n;i++){
		scanf("%lld%lld",&x,&y);
		a[i].x = x;
		a[i].y = y;
		a[i].tot = x+y;
		b[i].x = x;
		b[i].y = y;
		b[i].tot = x+y;
	}
	sort(a+1,a+n+1,kmp);
	sort(b+1,b+n+1,kmp1);
	long long int h,t=1;
	h = m;
	while(a[1].tot/2>=b[t].x&&t<=n){
		if (h-b[t].x<0) break;
		if (h-b[t].tot-b[t].x>=0){
			if (b[t].tot+b[t].x<a[1].tot+a[1].x){
				h-=b[t].tot+b[t].x;
				num+=3;
				
			}
		}
		num++;
		h-=b[t].x;
		num1[t] = num+h/a[1].tot*2;
		t++;
	}
	num+=h/a[1].tot*2;
	long long int p = h%a[1].tot,tp=0;
	if (b[t].x>=a[1].x){
		if (p>=a[1].y){
			num++;
			p-=a[1].y;
		}
		tp=1;
	}
	if (t<=n){
		while(p>=b[t].x&&t<=n){
			num++;
			p-=b[t].x;
			t++;
		}
	}
	if (b[t].x>=a[1].x&&tp==0){
		if (p>=a[1].y){
			num++;
			p-=a[1].y;
		}
		tp=1;
	}
	for(int i = 1;i<=t;i++){
		num = max(num,num1[i]);
	}
	printf("%lld",num);
	return 0;
} 
