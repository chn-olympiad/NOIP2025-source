#include<bits/stdc++.h>
using namespace std;

long long n,m;
struct node{
	long long x,y,z,id;
	
}a[100005],c;
long long cnt;
long long b[100005];


int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	c.z=1e9;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		a[i].id=i;
		b[i]=a[i].x;
		if(c.z>a[i].z){
			c.z=min(c.z,a[i].z);
			c.x=a[i].x;
			c.y=a[i].y;
		}else if(c.z=a[i].z&&c.y>a[i].y){
			c.x=a[i].x;
			c.y=a[i].y;
		}
	}
	sort(b+1,b+1+n);
	int d=1;
	
	while(m>=0){
		cnt++;
		if(d){
			m-=c.x;
		}else m-=c.y;
		d=1-d;
	}
	if(m!=0){
		cnt-=1;
		if(d){
			m+=c.x;
		}else{
			m+=c.y;
		} 
	}else{
		cout<<cnt;
		return 0;
	}
	for(int i=1;i<=n;i++){
		if(b[i]<c.x){
			m-=b[i];
			cnt++;
		}
		if(m<0){
			cout<<cnt-1;
			return 0;
		}else if(m==0){
			cout<<cnt;
			return 0;
		}
	}
	

	return 0;
} 
