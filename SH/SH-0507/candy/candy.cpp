#include<bits/stdc++.h>
using namespace std;

const int N=1e5+5;
long long n,m;
struct node{
	long long x,y;
	bool rev;
}a[N],b[N];
long long ans;
long long maxx;

bool cmp(node i,node j){
	return (double)(i.x+i.y)<(double)(j.x+j.y);
}
bool cmp2(node i,node j){
	return i.x<j.x;
}
bool cmp3(node i,node j){
	int resa=(i.rev==0?i.x:i.y);
	int resb=(j.rev==0?j.x:j.y);
	return resa<resb;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	double ave=(double)(a[1].x+a[1].y)/(double)2.0;
	int sum=a[1].x+a[1].y;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(a[i].x<=ave and m>=a[i].x){
			m-=a[i].x;
			a[i].rev=1;
			ans++;
			maxx=max(maxx,a[i].x);
		}
	}
	ans+=floor(1.0*m/sum)*2;
	m%=sum;
	if(m+maxx>=sum){
		ans++;
		m=m+maxx-sum;
	}
	sort(a+1,a+n+1,cmp3);
	if(a[1].rev==0){
		if(m>=a[1].x){
			ans++;
			m-=a[1].x;
		}
	}
	else{
		if(m>=a[1].y){
			ans++;
			m-=a[1].y;
		}
	}
	cout<<ans<<"\n";
	return 0;
}
