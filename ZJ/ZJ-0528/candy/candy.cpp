#include<bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;
int n,m,b[3][N],ans;
struct data{
	int x,y,z;
}a[N];
bool cmp(data p,data q){
	if(p.z==q.z)return p.x<p.y;
	return p.z<q.z;
}
int f(int p,int q){
	int sum=0;
	for(int i=q;i<=n;i++){
		if(p<b[q][i])break;
		p-=b[q][i];
		sum++;
	}
	return sum;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].z=a[i].x+a[i].y;
		b[1][i]=a[i].x;
		b[2][i]=a[i].x;
	}
	sort(a+1,a+n+1,cmp);
	sort(b[1]+1,b[1]+n+1);
	sort(b[2]+2,b[2]+n+1);
	int u=m/a[1].z*2,v=m%a[1].z,flag=0;
	if(v>=a[1].x){
		u++;
		v-=a[1].x;
		flag=1;
	}
	int t=0,tt=0;
	if(n<=1000)tt=m;
	else tt=250;
	while((++t)<tt&&u){
		int sum=u+f(v,flag+1);
		ans=max(ans,sum);
		u--;
		if(flag)v+=a[1].x;
		else v+=a[1].y;
		flag^=1;
	}
	cout<<ans;
}