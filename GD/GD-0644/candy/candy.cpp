#include<bits/stdc++.h>
using namespace std;
long n,m;
long min1=1e10;
long ans,sum;
int pd=0;
struct node{
	int x,y;
};
bool op(node a,node b){
	return a.x<b.x; 
}
node a[100001];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	for(int i=1;i<=n;i++){
	cin>>a[i].x>>a[i].y;
	sum=a[i].x+a[i].y;
	if(sum<min1) min1=sum;
	}
	sort(a+1,a+n+1,op);
	while(m>=min1){
		m-=min1;ans+=2;pd++;
	}
	int i=0;
	while(m>=a[i+1].x){
		i++;
		m-=a[i].x;
		ans++;
	}
	int ans2=ans,m2=m;
	while(pd>=1){
		ans2-=2;m2+=min1;
		while(m2>=a[i+1].x && i+1<=n){
		i++;
		m2-=a[i].x;
		ans2++;
		}
		if(i==n){
			while(m2>=min1){
				m2-=min1;ans2+=2;pd++;
			}
		}
		if(ans2>ans){
			m=m2;ans=ans2;
		}
		else{
			break;
		}
	}
   	cout<<ans;
   	return 0; 
} 
 
