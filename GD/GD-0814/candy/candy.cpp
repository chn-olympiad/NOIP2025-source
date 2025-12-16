#include <iostream>
#include <algorithm>

using namespace std;
const int N=1e5+10;
struct node{
	long long x,y,idx;
}a[N],b[N];
long long n,m;
long long ans=0;
int c=0;
long long sum[N];


bool cmp1(node n1,node n2){
	return n1.x<n2.x;
}

bool cmp2(node n1,node n2){
	return n1.x+n1.y<n2.x+n2.y;
}

void solve(){
	
	long long s=m;
	long long tmpv=b[1].x+b[1].y;
	long long tans=0;
	sum[0]=0;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i].x;
	}
	sum[0]=0;
	long long tmp=0;
	//cout<<sum[0]<<endl;
	for(int i=0;i<=n;i++){
		tmp=s-sum[i];
		if (tmp<0) break;
		tans=(tmp/tmpv)*2+i; 
		ans=max(ans,tans);
	}
	
	

	cout<<ans<<endl;

	
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].idx=i;
		b[i].idx=i;
		b[i].x=a[i].x;
		b[i].y=a[i].y;
	}
	sort(a+1,a+1+n,cmp1);
	sort(b+1,b+1+n,cmp2);
	solve();
	
	
	return 0;
}
