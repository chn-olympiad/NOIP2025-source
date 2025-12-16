#include<bits/stdc++.h>
using namespace std;
#define N 100050
int n;
long long m;
struct node{
	long long x,y;
}a[N];
bool cmp(node c,node d){
	return c.x+c.y<d.x+d.y;
}
bool cmp1(node c,node d){
	return c.x<d.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	
	sort(a+1,a+n+1,cmp); 
	
//	for(int i=1;i<=n;i++){
//		cout<<a[i].x<<' '<<a[i].y<<'\n';
//	}
	long long h=a[1].x+a[1].y;
	long long num=m/h,sheng=m-num*h;
	num*=2;
	//cout<<num<<'\n';
	int no=a[1].y,pr=a[1].x;
	sort(a+1,a+n+1,cmp1);
	int pos=1;
	//cout<<pos<<' '<<sheng<<' '<<no<<'\n';
	while(a[pos].x<h&&sheng){
		 
		if(sheng>=a[pos].x){
			sheng-=a[pos].x;
			num++;
		}
		else{
			sheng+=no;
			swap(no,pr);
			sheng-=a[pos].x;
		}
		pos++;
	}
	cout<<num<<'\n';
	return 0;
} 
