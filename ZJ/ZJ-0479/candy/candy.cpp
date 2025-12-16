#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100050;
struct node{
	int x,y,sum;
}a[N];
int n,m,flag;
bool cmp(node x,node y){
	if(x.sum==y.sum)
		return x.x<y.x;
	return x.sum<y.sum;
}
bool cmp2(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("cnady.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);//for(int i=1;i<=n;i++)cout<<a[i].sum<<' '<<a[i].x<<' '<<a[i].y<<endl;
	int t=a[1].sum;
	int ans=m/t*2;//cout<<ans<<endl;
	int k=m-m/t*t;//cout<<k<<endl;
	int cnt=0;
	sort(a+1,a+1+n,cmp2);//for(int i=1;i<=n;i++)cout<<a[i].x<<' '<<a[i].y<<' '<<a[i].sum<<endl;
	for(int i=1;i<n;i+=2){
		if(a[i].x+a[i+1].x<t){//cout<<k<<' '<<i<<endl;
			if(a[i].x<k)
				flag=1;
			k=k+t-a[i].x-a[i+1].x;//cout<<k<<endl;
			if(k>=t){
				ans+=k/t*2;
				k-=k/t*t;
				flag=0;
			}
				//cout<<k<<' '<<i<<' '<<ans<<' '<<a[i].x<<' '<<a[i+1].x<<endl;
			cnt+=2;
		}
		else{
			break;
		}
	}//cout<<cnt<<endl;
	for(int i=cnt+1;i<=n;i++){
		if(a[i].x<=k){
			ans++;
			k-=a[i].x;
		}
		else{
			break;
		}
	}//cout<<k<<endl;
	ans+=k/t*2;
	cout<<ans+flag<<endl;
	return 0;
}
