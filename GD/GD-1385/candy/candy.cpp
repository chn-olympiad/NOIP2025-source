#include<bits/stdc++.h>
using namespace std;
struct c1{
	long long a,b,s;
}a[100001];
queue<int> q;
bool c(c1 a,c1 b){
	return a.a<b.a;
}
bool c2(c1 a,c1 b){
	return a.s<b.s;
}
long long b[2],n,m,s,ss,s2,s3;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].a>>a[i].b;
		a[i].s=a[i].a+a[i].b;
	}
	sort(a+1,a+n+1,c2);
	b[0]=a[1].b;
	b[1]=a[1].a;
	s=m/a[1].s;
	ss=m%a[1].s;
	s2=s*2,s3=1;
	sort(a+1,a+n+1,c);
	while(s3<=n&&a[s3].a<=ss){
		ss-=a[s3].a;
		s2++;
		s3++;
	}
	for(long long i=s*2;i>0;i--){
		ss+=b[i%2];
		if(ss<a[s3].a)break;
		s2--;
		while(s3<=n&&a[s3].a<=ss){
			ss-=a[s3].a;
			s2++;
			s3++;
		}
	}
	cout<<s2;
	return 0;
}
