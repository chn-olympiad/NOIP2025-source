#include<iostream>
#include<cmath>
#include<cstring>
#include<algorithm>
#include<queue>
#include<vector>
using namespace std;
const long long N=1e5+5;
const long long maxn=1e10;
long long n,m;
struct node{
	long long x,y,i;
}a[N];
bool cmp(node a,node b){
	return a.x<b.x; 
}
long long ans;
long long sum=maxn,vis;
int main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].i=i;
		if(sum>a[i].x+a[i].y||(sum==a[i].x+a[i].y&&a[i].x<a[vis].x)){
			sum=a[i].x+a[i].y;
			vis=i;
		}
	}
	sort(a+1,a+1+n,cmp);
	ans=(m/sum)*2;
	m%=sum;
	for(int i=1;i<=n;i++){
		if(m>=a[i].x){
//			cout<<i<<"\n";
			m-=a[i].x;
			ans++;
		}
		else{
			long long s=0,sm=m+sum;
			for(;i<=n;i++){
				if(sm>=a[i].x){
//					cout<<i<<"\n";
					sm-=a[i].x;
					s++;
				}
				else{
					i--;
					break;
				}
			}
			if(s>2||(s==2&&sm>m)){
				ans=ans-2+s;
				m=sm;
			}
			else{
				break;
			}
		}
	}
	cout<<ans;
	return 0;
}
