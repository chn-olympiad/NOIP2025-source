#include<bits/stdc++.h>
using namespace std;
long long n,m,ans;
struct stu{
	long long a[2];
	long long h;
}p[100010];
bool cmp(stu x,stu y){
	if(x.h!=y.h)return x.h<y.h;
	else{
		return x.a[0]<y.a[0];
	}
}
bool cmp2(stu x,stu y){
	return x.a[0]<y.a[0];
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>p[i].a[0]>>p[i].a[1];
		p[i].h=p[i].a[0]+p[i].a[1];
	}
	for(int i=1;i<=n;i++){
	}
	sort(p+1,p+n+1,cmp);
	sort(p+2,p+n+1,cmp2);
	int t=2;
	while(p[t].a[0]<(p[1].h+1)/2&&t<=n&&m-p[t].a[0]>=0){
		m-=p[t].a[0];
		ans+=1;
		t+=1;
	}
	long long k=0;
	while(m-p[1].a[k%2]>=0){
		m-=p[1].a[k%2];
		ans+=1;
		k+=1;
	}
	while(m-p[t].a[0]>=0&&t<=n){
		m-=p[t].a[0];
		ans+=1;
		t+=1;
	}
	cout<<ans;
	return 0;
} 
