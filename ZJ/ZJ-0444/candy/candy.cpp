#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct t{
	long long x,y,c;
}a[100005];
int cmp1(t i,t j){
	return i.c<j.c;
}
int cmp2(t i,t j){
	return i.x<j.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].c=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp1);
	t f=a[1];
	sort(a+1,a+1+n,cmp2);
	int i=1,ans=0;
	while(a[i+1].x*2<f.c&&m>=a[i].x){
		m-=a[i].x;
		swap(a[i].x,a[i].y);
		ans++;
		i++;
	}
	long long num=m/f.c;
	m%=f.c;
	ans+=num*2;
	sort(a+1,a+1+n,cmp2);
	if(a[1].x<=m)ans+=1;
	cout<<ans<<endl;
}
