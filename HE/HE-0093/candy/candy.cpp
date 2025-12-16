#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct node{
	long long x,y;
}a[1000005];
long long ans;
long long mini=0;
long long msum=0;
bool cmp(node x,node y){
	return x.x<y.x;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(mini==0||(a[i].x+a[i].y<a[mini].x+a[mini].y)){
			
//cout<<"cgmini "<<i<<" "<<a[i].x<<" "<<a[i].y<<"  "<<a[mini].x<<" "<<a[mini].y<<endl;
			mini=i;
		}
	}
	msum=a[mini].x+a[mini].y;
	///cout<<"msum: "<<msum<<endl;
	sort(a+1,a+1+n,cmp);
	long long sum=0;
	ans=(m/msum)*2;
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		if(sum>m)break;
		long long cs=(m-sum)/(msum);
				//cout<<sum<<" "<<msum<<" "<<cs<<" "<<ans<<endl;
		ans=max(ans,cs*2+i);
	}
	cout<<ans<<endl;
	
	
	
	return 0;
}
/*
2 10
4 1
3 3
*/

