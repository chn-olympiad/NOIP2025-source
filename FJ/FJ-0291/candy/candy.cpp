#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct node{
	long long x,y;
}a[100005],b[100005];
bool cmp1(const node&x,const node&y){
	return x.x+x.y<y.x+y.y;
}
bool cmp2(const node&x,const node&y){
	return x.x<y.x;
}
long long solve(int i){
	long long tmp=a[1].x+a[1].y;
	long long del=0,m1=m;
	while(i<=n){
		if(m1>=tmp){
			m1-=tmp,del+=2;
		}else if(m1>=b[i].x){
			m1-=b[i].x,del++;
			i++;
		}else{
			break;
		}
	}
	return del;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)scanf("%lld%lld",&a[i].x,&a[i].y),b[i]=a[i];
	sort(a+1,a+1+n,cmp1);
	sort(b+1,b+1+n,cmp2);
	long long tmp=a[1].x+a[1].y,tot=m/tmp,m0=m;
	long long ans=2*((long long)(m/tmp));
	m%=tmp;
	int i=1,ans0=ans;
	while(i<=n){
		ans=max(ans,ans0+solve(i));
		if(tot>=1&&i+1<=n&&b[i].x+b[i+1].x<tmp){
			m=m+tmp-(b[i].x+b[i+1].x);
			i+=2;
			tot--;
		}else{
			break;
		}
	}
	cout<<ans<<endl;
	return 0;
} 
