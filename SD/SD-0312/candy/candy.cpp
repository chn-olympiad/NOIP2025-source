#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int N=1e5+10;
struct node{
	int x;
	int y;
	int mid;
}a[N],b[N];
bool cmp1(node a,node b){
	return a.mid<b.mid;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	long long ans=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].mid=(a[i].x+a[i].y);
		b[i]=a[i];
	}
	sort(a+1,a+1+n,cmp1);
	int f=1;
	for(int i=1;i<=n;i++){
		if(b[i].x==a[1].x&&b[i].y==a[1].y){
			b[i].x==2e9,b[i].y==2e9;
			break;
		}
	}
	sort(b+1,b+1+n,cmp2);
	int X=a[1].x,Y=a[1].y;
	int Z=a[1].mid;
	int i=1;
	while(m-b[i].x>=0&&2*b[i].x<min(2*X,(Z))&&i<=n){
		m-=b[i++].x;
		ans++;
	}
	long long c[2]={X,Y};
	int j=0;
	while(m-c[j]>=0){
		m-=c[j++];
		j%=2;
		ans++;
	}
	while(m-b[i].x>=0&&i<=n){
		m-=b[i++].x;
		ans++;
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	 return 0;
} 
