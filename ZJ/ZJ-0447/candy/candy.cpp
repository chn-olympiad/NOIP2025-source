#include <bits/stdc++.h>
using namespace std;
long long read(){
	long long nov=1,dat=0;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') nov=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		dat=(dat<<3)+(dat<<1)+(c&15);
		c=getchar();
	}
	return nov*dat;
}
struct Node{
	long long x,y,z;
}a[100005];
int n,b[100005],sum,id;
long long m,ans1=0,ans2=0,m1;
int cmp(Node a,Node b){
	return a.z<b.z;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	m1=m;
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		a[i].z=a[i].x+a[i].y;
		b[i]=a[i].x;
	}
	sort(a+1,a+n+1,cmp);
	ans1=m/a[1].z;
	m-=ans1*a[1].z;
	ans1+=ans1;
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++){
		if((b[i]*2<=a[1].z)&&(m1>=b[i])){
			m1-=b[i];
			ans2++;
			id=i;
		}else break;
	}
	ans2+=2*(m1/a[1].z);
	m1-=a[1].z*(m1/a[1].z);
	for(int i=id+1;i<=n;i++){
		if(m1>=b[i]){
			m1-=b[i];
			ans2++;
		}else break;
	}
	for(int i=1;i<=n;i++){
		if(m>=b[i]) m-=b[i],ans1++;
		else break;
	}
	cout<<max(ans1,ans2);
	//cout<<ans1<<" "<<ans2;
	return 0;
}
//!noip@Nov29,2025:dream
