#include<bits/stdc++.h>
using namespace std;
struct node{
	int x, y;
};
node a[100010];
long long b[100010];
long long c[100010];
long long n, m;
bool cmp(node num1, node num2){
	if(num1.x<num2.x)return true;
	else if(num1.x==num2.x){
		return num1.y<num2.y;
	}
	return false;
}
int main(){
	freopen("candy6.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for(int i=1;i<=n;i++){
		scanf("%d%d", &a[i].x, &a[i].y);
		b[i]=a[i].x+a[i].y;
		c[i]=a[i].x;
	}
	sort(a+1, a+1+n, cmp);
	sort(b+1, b+1+n);
	sort(c+1, c+1+n);
	int id, o, p;
	for(int i=1;i<=n;i++){
		if(b[1]==a[i].x+a[i].y){
			id=i;
			o=a[i].x;
			p=a[i].y;
			break;
		}
	}
	long long sum=0;
	long long ans=-1, ans2;
	c[0]=0;
	long long k;
	for(int i=0;i<=n;i++){
		sum+=c[i];
		k=m-sum;
		if(k<0)break;
		ans2=i;
		ans2+=(k/b[1])*2;
		k%=b[1];
		if(k>=o){
			ans2+=1;
		}
		if(ans2>ans)ans=ans2;
	}
	printf("%lld", ans);
	return 0;
}
