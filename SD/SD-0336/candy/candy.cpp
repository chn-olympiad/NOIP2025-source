#include<iostream>
#include<algorithm>
using namespace std;
long long n,m,minn=1e18,num,ans,sum[100010];
struct node{
	long long x,y,sum;
}stu[100010];
bool cmp(node a,node b){
	return a.x<b.x;
}
long long check(long long x){
	int l=1,r=n,mid=0,ans=0;
	while(l<=r){
		mid=(l+r)>>1;
		if(sum[mid]<=x){
			ans=max(ans,mid);
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	return ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>stu[i].x>>stu[i].y;
		stu[i].sum=stu[i].x+stu[i].y;
		minn=min(minn,stu[i].sum);
	}
	sort(stu+1,stu+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(stu[i].sum==minn) num=i;
		sum[i]=sum[i-1]+stu[i].x;
	}
	ans+=m/minn*2;
	m%=minn;
	long long temp=check(m);
	while(ans!=0){
		long long tp=m+minn;
		long long t1=check(tp);
		if(t1+ans-2>=temp+ans){
			ans-=2;
			temp=t1;
			m+=minn;
		}
		else{
			break;
		}
	}
    cout<<ans+temp;
} 
